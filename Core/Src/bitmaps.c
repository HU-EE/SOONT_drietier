/**
 * @file bitmaps.c
 * @author Bram Laurens
 * @brief This file defines the bitmaps used in the project.
 * Define raw color data in a uint8_t array, and then define a VGA_Bitmap_t struct with the width, height, and pointer to the data.
 * @version 0.1
 * @date 2026-12-12
 * 
 * 
 */

 #include "stm32_ub_vga_screen.h"

 // Example bitmap data (empty for now)
 static const uint8_t test_bitmapdata[] = {};
 const VGA_Bitmap_t test_bitmap = {
     0,
     0,
     test_bitmapdata
 };
