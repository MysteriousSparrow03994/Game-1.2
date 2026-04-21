#include "Movement.h"

void move(Vector2& pos, float speed) {
    if (IsKeyDown(KEY_W)) pos.y -= speed;
    if (IsKeyDown(KEY_S)) pos.y += speed;
    if (IsKeyDown(KEY_A)) pos.x -= speed;
    if (IsKeyDown(KEY_D)) pos.x += speed;
}