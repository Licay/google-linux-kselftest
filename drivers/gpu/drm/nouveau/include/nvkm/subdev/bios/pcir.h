<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: MIT */
#ifndef __NVBIOS_PCIR_H__
#define __NVBIOS_PCIR_H__
struct nvbios_pcirT {
	u16 vendor_id;
	u16 device_id;
	u8  class_code[3];
	u32 image_size;
	u16 image_rev;
	u8  image_type;
	bool last;
};

u32 nvbios_pcirTe(struct nvkm_bios *, u32, u8 *ver, u16 *hdr);
u32 nvbios_pcirTp(struct nvkm_bios *, u32, u8 *ver, u16 *hdr,
		  struct nvbios_pcirT *);
#endif
>>>>>>> BRANCH (219d54 Linux 5.4)
