#include "Button.h"

bool DrawButton(Button *btn) {
    bool clicked = false;

    if (btn->disabled) {
        btn->state = BTN_DISABLED;
    } else if (CheckCollisionPointRec(GetMousePosition(), btn->bounds)) {
        if (IsMouseButtonDown(MOUSE_LEFT_BUTTON)) {
            btn->state = BTN_PRESSED;
        } else {
            btn->state = BTN_HOVER;
            if (IsMouseButtonReleased(MOUSE_LEFT_BUTTON)) {
                clicked = true;
            }
        }
    } else {
        btn->state = BTN_UNPRESSED;
    }

    //Colours
    Color bgColor, borderColor, textColor;
    switch (btn->state) {
        case BTN_HOVER:
            bgColor     = (Color){ 70, 130, 220, 255 };
            borderColor = (Color){ 40, 100, 190, 255 };
            textColor   = WHITE;
            break;
        case BTN_PRESSED:
            bgColor     = (Color){ 30,  90, 170, 255 };
            borderColor = (Color){ 20,  70, 140, 255 };
            textColor   = (Color){ 200, 220, 255, 255 };
            break;
        case BTN_DISABLED:
            bgColor     = (Color){ 160, 160, 160, 255 };
            borderColor = (Color){ 120, 120, 120, 255 };
            textColor   = (Color){ 200, 200, 200, 255 };
            break;
        default: //BTN_UNPRESSED
            bgColor     = (Color){ 50, 110, 200, 255 };
            borderColor = (Color){ 30,  80, 160, 255 };
            textColor   = WHITE;
            break;
    }

    DrawRectangleRec(btn->bounds, bgColor);
    DrawRectangleLinesEx(btn->bounds, 2, borderColor);

    if (btn->label) {
        int fontSize = 20;
        int textW = MeasureText(btn->label, fontSize);
        DrawText(
            btn->label,
            (int)(btn->bounds.x + (btn->bounds.width  - textW) / 2),
            (int)(btn->bounds.y + (btn->bounds.height - fontSize) / 2),
            fontSize,
            textColor
        );
    }

    return clicked;
}