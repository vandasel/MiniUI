#include "ui_rect_array.h"

#include <stdlib.h>
#include <stdint.h>

struct UI_RectArray {
    UI_Rect *items;
    size_t count;
    size_t capacity;
};

static bool ui_rect_array_init(UI_RectArray *array) {
    if (array == NULL) {
        return false;
    }

    array->items = NULL;
    array->count = 0;
    array->capacity = 0;

    return true;
}

bool ui_rect_array_push(UI_RectArray *array, UI_Rect rect) {
    if (array == NULL) {
        return false;
    }

    if (array->count == array->capacity) {
        size_t new_capacity;

        if (array->capacity == 0) {
            new_capacity = 4;
        } else {
            if (array->capacity > SIZE_MAX / 2) {
                return false;
            }

            new_capacity = array->capacity * 2;
        }

        if (new_capacity > SIZE_MAX / sizeof *array->items) {
            return false;
        }

        UI_Rect *temp = realloc(
            array->items,
            new_capacity * sizeof *array->items
        );

        if (temp == NULL) {
            return false;
        }

        array->items = temp;
        array->capacity = new_capacity;
    }

    array->items[array->count] = rect;
    array->count++;

    return true;
}

size_t ui_rect_array_count(const UI_RectArray *array) {
    return array == NULL ? 0 : array->count;
}

bool ui_rect_array_get(
    const UI_RectArray *array,
    size_t index,
    UI_Rect *rect
) {
    if (array == NULL || rect == NULL || index >= array->count) {
        return false;
    }

    *rect = array->items[index];
    return true;
}

static void ui_rect_array_free(UI_RectArray *array) {
    if (array == NULL) {
        return;
    }

    free(array->items);

    array->items = NULL;
    array->count = 0;
    array->capacity = 0;
}

UI_RectArray *ui_rect_array_create(void) {
    UI_RectArray *array = malloc(sizeof *array);

    if (array == NULL) {
        return NULL;
    }

    if (!ui_rect_array_init(array)) {
        free(array);
        return NULL;
    }

    return array;
}

void ui_rect_array_destroy(UI_RectArray *array) {
    if (array == NULL) {
        return;
    }

    ui_rect_array_free(array);
    free(array);
}

void ui_rect_array_clear(UI_RectArray *array) {
    if (array != NULL) {
        array->count = 0;
    }
}