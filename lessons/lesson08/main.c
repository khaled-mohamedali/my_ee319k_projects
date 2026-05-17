#include "tm4c123ge6pm.h"
#include"stdint.h"
#define LED_RED (1U << 1)
#define LED_GREEN (1U<< 3)
#define LED_BLEU (1U<<2)

void delay(){
    for (int volatile i = 0; i < 1000000; i++){}
}
int main(){

    //Setting up the gpiof
    SYSCTL_RCGCGPIO_R |= (1U<<5);

    GPIO_PORTF_DIR_R |= (LED_BLEU | LED_RED |LED_GREEN);
    GPIO_PORTF_DEN_R |= (LED_BLEU | LED_GREEN | LED_RED);

    GPIO_PORTF_DATA_BITS_R[LED_BLEU]  = LED_BLEU;

    while (1){
        GPIO_PORTF_DATA_BITS_R[LED_GREEN] = LED_GREEN;
        delay();
        GPIO_PORTF_DATA_BITS_R[LED_GREEN] = 0;
        delay();
    }
    return 0;
}
