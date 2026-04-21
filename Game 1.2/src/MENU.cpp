#include "components/Button.h"
#include "components/Bounds.h"
#include "components/Movement.h"
#include "components/gameState.h"
#include "raylib.h"
const int WIDTH  = 1600;
const int HEIGHT = 1000;

int main() {
    InitWindow(WIDTH, HEIGHT, "Main Menu");
    SetTargetFPS(144);

    GameState currentState = MENU; 

    Button PlayBtn    = { {730, 420, 140, 40}, "Play",    BTN_UNPRESSED, false };
    Button OptionsBtn = { {730, 480, 140, 40}, "Options", BTN_UNPRESSED, false };
    Button QuitBtn    = { {730, 540, 140, 40}, "Quit",    BTN_UNPRESSED, false };

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(RAYWHITE);

            switch (currentState) {
                case MENU:
                    DrawMenu();
                    if (DrawButton(PlayBtn))    { currentState = PLAY; }
                    if (DrawButton(OptionsBtn)) { currentState = OPTIONS; }
                    if (DrawButton(QuitBtn))    { CloseWindow(); return 0; }
                    break;
                case PLAY:    DrawGameplay(); break;
                case OPTIONS: DrawOptions();  break;  
            }

        EndDrawing();
    }

    return 0;
}