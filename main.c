#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

void printByte(uint8_t b) {
    for (int i = 7; i >= 0; i--) {
        printf("%d", (b >> i) & 1);
    }
    printf("\n");
}
uint8_t set(uint8_t word,uint8_t n){  
return word |= (1u<< n); //if(n >7) return false;
}
uint8_t clear(uint8_t word,uint8_t n){
return word & ~(1u<<n); // future tip: rember to put the pointer and // if(n >7) return false;
}
uint8_t toggle(uint8_t word,uint8_t n){
    uint8_t t=(1u <<n);
    return word ^ t;
}

int main(void){
 uint8_t  a =0;
    printByte(a);
    a = set(a,6);
    printByte(a);
     a = clear(a,6);
    printByte(a);
     a = toggle(a,6);
    printByte(a);
    Sleep(-1);
return 0;
}
