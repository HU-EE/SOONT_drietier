#ifndef FONT_H
#define FONT_H
#include "stm32_ub_vga_screen.h"
#include <stdint.h>

#define FONT_WIDTH 8
#define FONT_HEIGHT 8
#define FONT_FIRST_CHAR 0x20
#define FONT_LAST_CHAR 0x7E
#define FONT_NUM_CHARS (FONT_LAST_CHAR - FONT_FIRST_CHAR + 1)

extern const uint8_t font8x8[FONT_NUM_CHARS][FONT_HEIGHT];

#endif