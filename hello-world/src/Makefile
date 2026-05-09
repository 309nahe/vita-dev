VITASDK ?= /usr/local/vitasdk

CC              := $(VITASDK)/bin/arm-vita-eabi-gcc
VITA_MKSFOEX    := $(VITASDK)/bin/vita-mksfoex
VITA_ELF_CREATE := $(VITASDK)/bin/vita-elf-create
VITA_MAKE_FSELF := $(VITASDK)/bin/vita-make-fself
VITA_PACK_VPK   := $(VITASDK)/bin/vita-pack-vpk

TARGET = hello_vita
OBJS = main.o
LIBS =
CFLAGS = -Wl,-q -Wall -O3

all: $(TARGET).vpk

$(TARGET).vpk: eboot.bin param.sfo
	$(VITA_PACK_VPK) -s param.sfo -b eboot.bin $@

param.sfo:
	$(VITA_MKSFOEX) -d ATTRIBUTE=0x8000 -s CATEGORY=gd -s TITLE_ID=TEST00001 -s APP_VER=01.00 -s TITLE="Hello Vita" "Hello Vita" $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(TARGET).elf: $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@ $(LIBS)

$(TARGET).velf: $(TARGET).elf
	$(VITA_ELF_CREATE) $< $@

eboot.bin: $(TARGET).velf
	$(VITA_MAKE_FSELF) -c $< $@

clean:
	rm -rf *.vpk *.velf *.elf *.o eboot.bin param.sfo
