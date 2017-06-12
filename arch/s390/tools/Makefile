<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
#
# Makefile for s390 specific build tools
#

hostprogs-y		    += gen_facilities
HOSTCFLAGS_gen_facilities.o += -Wall $(LINUXINCLUDE)

define filechk_facilities.h
	$(obj)/gen_facilities
endef

include/generated/facilities.h: $(obj)/gen_facilities FORCE
	$(call filechk,facilities.h)
>>>>>>> BRANCH (a351e9 Linux 4.11)
