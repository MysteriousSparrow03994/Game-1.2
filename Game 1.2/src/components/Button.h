#pragma once
#include "raylib.h"

typedef enum{
	BTN_UNPRESSED,
	BTN_HOVER,
	BTN_PRESSED,
	BTN_DISABLED,
}ButtonState;
typedef struct {
    Rectangle bounds;     
    const char *label;     
    ButtonState state;      
    bool disabled;
    void (*onClick)(void);      
} Button;
bool DrawButton(Button *btn);
