EE_BIN = bin/funkin-ps2.elf
EE_OBJS = src/main.o src/input.o
EE_INCS += -Iinclude
EE_LIBS += -lpad

.PHONY: all clean

all: $(EE_BIN)

bin:
	mkdir -p bin

$(EE_BIN): | bin

clean:
	rm -f $(EE_OBJS) $(EE_BIN)

include $(PS2SDK)/samples/Makefile.pref
include $(PS2SDK)/samples/Makefile.eeglobal
