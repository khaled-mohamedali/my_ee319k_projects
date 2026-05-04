#include "tm4c123gh6pm.h"

int main() {

    unsigned int a = 0x5a5a5a5a;
    unsigned int b = 0xdeadbeef;
    unsigned int c;

    c = a & b; // bitwise AND
    c = a | b; // bitwise OR
    c = a ^ b; // exclusive bitwise XOR
    c = ~b;    // bitwise NOT
    c = b >> 1; // right shift
    c = b << 3; // left shift

  return 0;

}