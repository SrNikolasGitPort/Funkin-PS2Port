#include "input.h"

#include <libpad.h>

static char pad_buffer[256] __attribute__((aligned(64)));
static int pad_open = 0;

int input_init(void)
{
    padInit(0);

    if (padPortOpen(0, 0, pad_buffer) == 0)
        return 0;

    pad_open = 1;
    return 1;
}

void input_update(InputState *state)
{
    padButtonStatus buttons;
    int pad_state;

    if (state == 0)
        return;

    state->connected = 0;
    state->buttons = 0;

    if (!pad_open)
        return;

    pad_state = padGetState(0, 0);
    if (pad_state != PAD_STATE_STABLE && pad_state != PAD_STATE_FINDCTP1)
        return;

    if (padRead(0, 0, &buttons) == 0)
        return;

    state->connected = 1;
    state->buttons = buttons.btns;
}

void input_shutdown(void)
{
    if (pad_open)
    {
        padPortClose(0, 0);
        pad_open = 0;
    }

    padEnd();
}
