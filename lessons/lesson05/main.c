#include "tm4c123gh6pm.h"
#include <stdint.h>
	
int main(){
	SYSCTL_RCGCGPIO_R = 0x20U; 
	GPIO_PORTF_DIR_R = 0xeU;
	GPIO_PORTF_DEN_R = 0xeU;

 	while(1){
	
	//Setting the colors 
	//red
	GPIO_PORTF_DATA_R = 0x4U;
		for(int i=0; i<1000000; i++){}
	GPIO_PORTF_DATA_R = 0x0U;
  			for(int i=0; i<1000000; i++){}
	}
	
	return 0;
}