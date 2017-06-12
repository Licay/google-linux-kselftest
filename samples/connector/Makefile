<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
obj-$(CONFIG_SAMPLE_CONNECTOR) += cn_test.o

# List of programs to build
ifdef CONFIG_SAMPLE_CONNECTOR
hostprogs-y := ucon
endif

# Tell kbuild to always build the programs
always := $(hostprogs-y)

HOSTCFLAGS_ucon.o += -I$(objtree)/usr/include

all: modules

modules clean:
	$(MAKE) -C ../.. SUBDIRS=$(CURDIR) $@
>>>>>>> BRANCH (a351e9 Linux 4.11)
