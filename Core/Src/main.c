//--------------------------------------------------------------
// File     : main.c
// Datum    : 30.03.2016
// Version  : 1.0
// Autor    : UB
// mods by	: J.F. van der Bent
// CPU      : STM32F4
// IDE      : CooCox CoIDE 1.7.x
// Module   : CMSIS_BOOT, M4_CMSIS_CORE
// Function : VGA_core DMA LIB 320x240, 8bit color
//--------------------------------------------------------------

#include "main.h"
#include "stm32_ub_vga_screen.h"
#include "bitmaps.h"


int main(void)
{
	SystemInit(); // System speed to 168MHz

	UB_VGA_Screen_Init(); // Init VGA-Screen

	UB_VGA_Screen_DrawBitmap(0, 0, &faap); // Draw Bitmap on the screen
  UB_VGA_Screen_DrawText(208, 0, "WANTED", 0xFF); // Draw Text on the screen
  UB_VGA_Screen_DrawText(208, 10, "Dead or Alive!", 0xFF); // Draw Text on the screen
  UB_VGA_Screen_DrawText(208, 50, "Do not \nApproach!", 0xFF); // Draw Text on the screen
  UB_VGA_Screen_DrawText(208, 70, "Dangerous!", 0xFF); // Draw Text on the screen
  UB_VGA_Screen_DrawText(208, 90, "Reward", 0xFF); // Draw Text on the screen
  UB_VGA_Screen_DrawText(208, 100, "$150,000", 0xFF); // Draw Text on the screen
  while(1)
  {

  }
}
