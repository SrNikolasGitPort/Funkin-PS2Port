#include <kernel.h>
#include <tamtypes.h>

#include "input.h"

/*
 * First hardware bring-up milestone:
 * initialize the DualShock 2 input module and keep the EE application alive.
 *
 * Rendering, audio, timing and the FNF gameplay systems will be added in
 * separate modules after the PS2 toolchain build is verified.
 */
int main(int argc, char *argv[])
{
    InputState input;

    (void)argc;
    (void)argv;

    if (!input_init())
        return 1;

    while (1)
    {
        input_update(&input);

        /*
         * The button state is intentionally only polled for now.
         * A later game loop will consume it for menu navigation and gameplay.
         */
    }

    input_shutdown();
    return 0;
}
