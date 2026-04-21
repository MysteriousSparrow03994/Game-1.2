//includes
#include "components/Button.h"
#include "components/Bounds.h"
#include "components/Movement.h"
#include "components/gameState.h"
#include "raylib.h"
//Screen size
const int WIDTH  = 1600;
const int HEIGHT = 1000;
 
int main() {
    InitWindow(WIDTH, HEIGHT, "Game");
    SetTargetFPS(144);
    GameState currentstate == GAME;
 
    Vector2 playerPos  = { 400, 300 };
    Vector2 playerSize = { 40, 40 };
    float   radius     = playerSize.x / 2;
    Vector2 enemyPos   = { 800, 500 };
    Vector2 enemySize  = { 40, 40 };
 	
    //Gayme loop
    while (!WindowShouldClose()) {
        float speed = IsKeyDown(KEY_SPACE) ? 10.0f : 5.0f;
	//usage of move.h
        move(playerPos, speed);
        clampToBounds(playerPos, radius);
	//usage of bounds.h 
    //notices your bound OWO
        bool hit = checkCollision(playerPos, playerSize, enemyPos, enemySize);
        Color playerColor = hit ? RED : GREEN;
 
        BeginDrawing();
            ClearBackground(RAYWHITE);
 	
            DrawCircleV(playerPos, radius, playerColor);
            DrawCircleV(enemyPos, enemySize.x / 2, DARKGRAY);
        EndDrawing();
    }
 
    CloseWindow();
    return 0;
}