<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
PREFIX ?= /usr
SBINDIR ?= sbin
INSTALL ?= install
CFLAGS += -D__EXPORTED_HEADERS__ -I../../include/uapi -I../../include

TARGET = dell-smbios-example

all: $(TARGET)

%: %.c
	$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $<

clean:
	$(RM) $(TARGET)

install: dell-smbios-example
	$(INSTALL) -D -m 755 $(TARGET) $(DESTDIR)$(PREFIX)/$(SBINDIR)/$(TARGET)
>>>>>>> BRANCH (8fe28c Linux 4.20)
