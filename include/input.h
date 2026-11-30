#ifndef FUNKIN_PS2_INPUT_H
#define FUNKIN_PS2_INPUT_H

#include <tamtypes.h>

typedef struct
{
    int connected;
    u16 buttons;
} InputState;

int input_init(void);
void input_update(InputState *state);
void input_shutdown(void);

#endif
