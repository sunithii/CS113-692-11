//ประเภทสามเหลี่ยม
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char aS[20], bS[20], cS[20];
    fgets(aS, 20, stdin);
    fgets(bS, 20, stdin);
    fgets(cS, 20, stdin);
    int a = atoi(aS), b = atoi(bS), c = atoi(cS);

    if (((a + b) <= c) || ((b + c) <= a) || ((a + c) <= b) || (a == 0) || (b == 0) || (c == 0)){
        printf("invalid");
    } else if ((a == b) && (b == c)){
        printf("equilateral");
    } else if (((a == b) && (b != c)) || ((b == c) && (c != a)) || ((c == a) && (a != b))){
        printf("isosceles");
    } else{
        printf("scalene");
    }
    return 0;
}