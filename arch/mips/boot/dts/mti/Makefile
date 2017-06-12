<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
dtb-$(CONFIG_MIPS_MALTA)	+= malta.dtb
dtb-$(CONFIG_LEGACY_BOARD_SEAD3)	+= sead3.dtb

obj-y				+= $(patsubst %.dtb, %.dtb.o, $(dtb-y))

# Force kbuild to make empty built-in.o if necessary
obj-				+= dummy.o

always				:= $(dtb-y)
clean-files			:= *.dtb *.dtb.S
>>>>>>> BRANCH (a351e9 Linux 4.11)
