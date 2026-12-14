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


int main(void)
{
	SystemInit(); // System speed to 168MHz

	UB_VGA_Screen_Init(); // Init VGA-Screen

	UB_VGA_FillScreen(VGA_COL_WHITE);

	UB_VGA_DrawLine(200, 300, 10, 25, VGA_COL_CYAN);
	UB_VGA_DrawLine(20, 73, 110, 305, VGA_COL_CYAN);
	UB_VGA_DrawRect(50, 50, 20, 70, VGA_COL_RED);
	UB_VGA_DrawRect(75, 70, 400, 400, VGA_COL_GREEN);

	UB_VGA_ClearScreen(); //Scherm naar huidige kleur zetten

  while(1)
  {

  }
}
