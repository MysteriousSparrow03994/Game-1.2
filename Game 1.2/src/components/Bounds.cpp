#include "bounds.h"

void clampToBounds(Vector2& pos, float radius) {
    if (pos.x - radius < 0)      pos.x = radius;
    if (pos.x + radius > WIDTH)  pos.x = WIDTH  - radius;
    if (pos.y - radius < 0)      pos.y = radius;
    if (pos.y + radius > HEIGHT) pos.y = HEIGHT - radius;
}

bool checkCollision(Vector2 aPos, Vector2 aSize, Vector2 bPos, Vector2 bSize) {
    Rectangle a = { aPos.x - aSize.x / 2, aPos.y - aSize.y / 2, aSize.x, aSize.y };
    Rectangle b = { bPos.x - bSize.x / 2, bPos.y - bSize.y / 2, bSize.x, bSize.y };
    return CheckCollisionRecs(a, b);
}
