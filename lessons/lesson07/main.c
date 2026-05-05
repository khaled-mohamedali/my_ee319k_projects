#include "tm4c123gh6pm.h"
#include "stdint.h"

#define LED_RED (1U<<1)
#define LED_BLUE (1U<<2)
#define LED_GREEN (1U<<3)
int main(){

    // Enable AHB for GPIOF
    SYSCTL_GPIOHBCTL_R = (1U<<5);

    // Enable clock for GPIOF
    SYSCTL_RCGCGPIO_R |= (1U<<5);
    // Set PF1, PF2, PF3 as output
    GPIO_PORTF_AHB_DIR_R |= (LED_RED | LED_BLUE | LED_GREEN);
    // Enable digital function for PF1, PF2, PF3
    GPIO_PORTF_AHB_DEN_R |= (LED_RED | LED_BLUE | LED_GREEN);

    // Turn on blue LED
    GPIO_PORTF_AHB_DATA_BITS_R[LED_GREEN] = LED_GREEN;

        while(1){
            // Turn on red LED
            GPIO_PORTF_AHB_DATA_BITS_R[LED_RED] = LED_RED;
            // Delay
            for(int i=0; i<1000000; i++);
            // Turn off red LED
            GPIO_PORTF_AHB_DATA_BITS_R[LED_RED] = 0;
            // Delay
            for(int i=0; i<1000000; i++);
        }
    return 0;
}