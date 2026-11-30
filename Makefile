EE_BIN = bin/funkin-ps2.elf
EE_OBJS = src/main.o src/input.o
EE_INCS += -Iinclude
EE_LIBS += -lpad

all: $(EE_BIN)

clean:
	 rm -f $(EE_OBJS) $(EE_BIN)

run: $(EE_BIN)
	 ps2client execee host:$(EE_BIN)

include $(PS2SDK)/samples/Makefile.pref
include $(PS2SDK)/samples/Makefile.eeglobal
