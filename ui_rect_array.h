#ifndef UI_RECT_ARRAY_H
#define UI_RECT_ARRAY_H

#include <stdbool.h>
#include <stddef.h>

typedef struct {
    int x;
    int y;
    int w;
    int h;
} UI_Rect;

typedef struct UI_RectArray UI_RectArray;

UI_RectArray *ui_rect_array_create(void);
void ui_rect_array_destroy(UI_RectArray *array);
void ui_rect_array_clear(UI_RectArray *array);
bool ui_rect_array_push(UI_RectArray *array, UI_Rect rect);
size_t ui_rect_array_count(const UI_RectArray *array);
bool ui_rect_array_get(const UI_RectArray *array, size_t index, UI_Rect *rect);

#endif