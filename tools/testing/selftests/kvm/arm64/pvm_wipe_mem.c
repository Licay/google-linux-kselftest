// SPDX-License-Identifier: GPL-2.0-only
#define _GNU_SOURCE

#include <err.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include <linux/kvm.h>
#include <sys/ioctl.h>
#include <sys/mman.h>

#include "../../kselftest.h"

/* XXX - Get this from UAPI header */
#define KVM_VM_TYPE_ARM_PROTECTED	(1UL << 31)

#define REG_X(number)	(0x6030000000100000ULL + (number) * 2UL)
#define REG_PC		0x6030000000100040ULL

#define KVM_IOCTL(fd, ioctl_id, ...)				\
({								\
	int ret = ioctl(fd, ioctl_id, __VA_ARGS__);		\
	if (ret < 0)						\
		err(ret, #ioctl_id );				\
	ret;							\
})

static void set_one_reg(int vcpufd, uint64_t reg_id, uint64_t val)
{
	uint64_t reg_data;
	struct kvm_one_reg reg;

	reg.addr = (__u64) &reg_data;
	reg_data = val;
	reg.id = reg_id;
	KVM_IOCTL(vcpufd, KVM_SET_ONE_REG, &reg);
}

static int get_kvm(void)
{
	int ret, kvm = open("/dev/kvm", O_RDWR | O_CLOEXEC);

	if (kvm < 0) {
		fprintf(stderr, "Failed to open /dev/kvm: %d\n", kvm);
		return kvm;
	}

	ret = KVM_IOCTL(kvm, KVM_GET_API_VERSION, NULL);
	if (ret != 12) {
		fprintf(stderr, "KVM_GET_API_VERSION %d, expected 12", ret);
		return -EINVAL;
	}

	return kvm;
}

static int prepare_vcpu(int kvm, int vmfd, struct kvm_run **run)
{
	int vcpufd = KVM_IOCTL(vmfd, KVM_CREATE_VCPU, (unsigned long)0);
	size_t run_size = KVM_IOCTL(kvm, KVM_GET_VCPU_MMAP_SIZE, NULL);
	struct kvm_vcpu_init vcpu_init;

	if (run_size < sizeof(struct kvm_run)) {
		fprintf(stderr, "KVM_GET_VCPU_MMAP_SIZE unexpectedly small\n");
		return -ENOMEM;
	}

	*run = mmap(NULL, run_size, PROT_READ | PROT_WRITE, MAP_SHARED, vcpufd, 0);
	if (!*run) {
		fprintf(stderr, "Failed to mmap vcpu_run struct\n");
		return -ENOMEM;
	}

	KVM_IOCTL(vmfd, KVM_ARM_PREFERRED_TARGET, &vcpu_init);
	KVM_IOCTL(vcpufd, KVM_ARM_VCPU_INIT, &vcpu_init);

	return vcpufd;
}

int main(void)
{
	struct kvm_userspace_memory_region region;
	long page_size = sysconf(_SC_PAGESIZE);
	uint32_t guest_code[2];
	int kvm, vmfd, vcpufd;
	struct kvm_run *run;
	uint8_t *guest_mem;

	kvm = get_kvm();
	if (kvm < 0)
		return kvm;

	/*
	 * Create a dummy _protected_ guest, with a single vCPU, and a single
	 * page of allocated memory.
	 */
	//vmfd = KVM_IOCTL(kvm, KVM_CREATE_VM, KVM_VM_TYPE_ARM_PROTECTED);
	vmfd = KVM_IOCTL(kvm, KVM_CREATE_VM, 0UL);
	vcpufd = prepare_vcpu(kvm, vmfd, &run);
	if (vcpufd < 0)
		return vcpufd;

	guest_mem = mmap(NULL, page_size, PROT_READ | PROT_WRITE,
			MAP_SHARED | MAP_ANONYMOUS, -1, 0);
	if (guest_mem == MAP_FAILED) {
		fprintf(stderr, "Failed to mmap guest memory\n");
		return -ENOMEM;
	}
	region = (struct kvm_userspace_memory_region) {
		.slot = 0,
		.guest_phys_addr = 1UL << 30,
		.memory_size = page_size,
		.userspace_addr = (uint64_t)guest_mem,
	};

	/* Copy some code in guest memory. */
	guest_code[0] = 0xf9400001;	/* 1:  ldr	x1, [x0]  */
	guest_code[1] = 0x17ffffff;	/*     b	1b	  */
	memcpy(guest_mem, guest_code, sizeof(guest_code));
	KVM_IOCTL(vmfd, KVM_SET_USER_MEMORY_REGION, &region);

	/*
	 * Set x0 to an address with no backing memslot to cause an MMIO exit
	 * immediately after the first run.
	 */
	set_one_reg(vcpufd, REG_PC, region.guest_phys_addr);
	set_one_reg(vcpufd, REG_X(0), region.guest_phys_addr + region.memory_size);
	KVM_IOCTL(vcpufd, KVM_RUN, NULL);
	if (run->exit_reason != KVM_EXIT_MMIO) {
		fprintf(stderr, "Unexpected KVM exit reason: %u", run->exit_reason);
		return -EINVAL;
	}

	/*
	 * Now that the vCPU has run, we know the code page has been faulted in.
	 * This means the stage-2 protection should now be enabled and we
	 * shouldn't be able to access it through the mmap'd region.
	 */
	if (!memcmp(guest_mem, guest_code, sizeof(guest_code))) {
		fprintf(stderr, "FAILED: Guest-private memory is still accessible\n");
		return 1;
	}

	/*
	 * If we made it to here without panic-ing the device, the guest should
	 * now be dead. Let's run the vCPU again to see what we get back.
	 */
	KVM_IOCTL(vcpufd, KVM_RUN, NULL);
	if (run->exit_reason == KVM_EXIT_MMIO) {
		fprintf(stderr, "FAILED: vCPU is still runnable despite an illegal access\n");
		return 1;
	}

	/* TODO: check specific KVM_EXIT_GUEST_DEAD error code */
	fprintf(stdout, "SUCCESS\n");

	return 0;
}
