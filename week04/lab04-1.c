//แปลงเลขฐานสิบเป็นเลขฐานสอง (ขนาด 4 บิต)
#include <stdio.h>
#include <stdlib.h>
//--------------------

int main(){
    char decimal[100];
    fgets(decimal, 100, stdin);
    int d = atoi(decimal);

    int b1 = (d >> 3) % 2;
    int b2 = (d >> 2) % 2;
    int b3 = (d >> 1) % 2;
    int b4 = d % 2;

    printf("Binary number of %d is %d%d%d%d.", d, b1, b2, b3, b4);
}