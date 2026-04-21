#pragma once
#include "raylib.h"

extern const int WIDTH;
extern const int HEIGHT;

void clampToBounds(Vector2& pos, float radius);
bool checkCollision(Vector2 aPos, Vector2 aSize, Vector2 bPos, Vector2 bSize);