#include "delay.h"
#include "spi_lcd.h"
#include "st7789.h"
#include "stm32wbxx.h"

int main(void)
{   
    SystemCoreClockUpdate(); /* Update SystemCoreClock variable */

    /* Initialize SysTick for delay functions */
    systick_init();

    /* Initialize GPIOs for SPI and LCD control */
    spi_lcd_gpio_init();

    /* Initialize SPI1 peripheral */
    spi_lcd_spi_init();

    /* Initialize the ST7789 LCD display */
    st7789_init();

    
    st7789_fill_screen(0xF800); /* Fill the screen with red color */
    
   
    /* Main loop */
    while (1)
    {
        
    }
}