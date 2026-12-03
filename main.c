#include "ui_rect_array.h"
#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int mouse_x;
    int mouse_y;
    bool mouse_down;
    bool mouse_just_pressed;
    UI_RectArray *draw_rects;
} UI_Context;


int main(void) {
    return 0;
}