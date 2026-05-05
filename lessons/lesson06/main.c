#include "tm4c123gh6pm.h"
#include <stdint.h>
#define LED_RED (1U << 1) // red LED is connected to PF1
#define LED_BLUE (1U << 2) // blue LED is connected to PF2
#define LED_GREEN (1U << 3) // green LED is connected to PF3
int main() {

    SYSCTL_RCGCGPIO_R |= (1U <<5);
    GPIO_PORTF_DIR_R  |= (LED_BLUE | LED_GREEN| LED_RED);
    GPIO_PORTF_DEN_R  |= (LED_BLUE | LED_GREEN| LED_RED);

    GPIO_PORTF_DATA_R |= LED_BLUE;

    while (1)
    {
      GPIO_PORTF_DATA_R |= LED_RED;
      for (int volatile i = 0; i < 1000000; i++){}
      GPIO_PORTF_DATA_R &= ~LED_RED;
       for (int volatile i = 0; i < 1000000; i++){}
      
    }
    

  return 0;

}