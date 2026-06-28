#include <3ds.h>
#include <stdio.h>

int main(void)
{
    gfxInitDefault();
    consoleInit(GFX_TOP, NULL);

    int score = 0;
    const int objectX = 80;
    const int objectY = 60;
    const int objectW = 160;
    const int objectH = 80;

    while (aptMainLoop()) {
        hidScanInput();
        u32 down = hidKeysDown();
        touchPosition touch;
        hidTouchRead(&touch);

        if (down & KEY_START) {
            break;
        }

        if (down & KEY_TOUCH) {
            if (touch.px >= objectX && touch.px <= objectX + objectW &&
                touch.py >= objectY && touch.py <= objectY + objectH) {
                score++;
            }
        }

        consoleClear();
        printf("Score: %d\n\n", score);
        printf("Tap the object to add to the variable.\n");
        printf("Object hitbox: x=%d..%d, y=%d..%d\n", objectX, objectX + objectW, objectY, objectY + objectH);

        gfxFlushBuffers();
        gfxSwapBuffers();
        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
