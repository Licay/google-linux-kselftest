<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
# SPDX-License-Identifier: GPL-2.0
# Makefile for LEDs tools

CC = $(CROSS_COMPILE)gcc
CFLAGS = -Wall -Wextra -g -I../../include/uapi

all: uledmon led_hw_brightness_mon
%: %.c
	$(CC) $(CFLAGS) -o $@ $^

clean:
	$(RM) uledmon led_hw_brightness_mon

.PHONY: all clean
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
