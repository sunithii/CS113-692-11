//ตรวจสอบประเภทของตัวอักษร
#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char letter = getchar();

    if (letter >= 'a' && letter <= 'z') {
        printf("lower case\n");
    } else if (letter >= 'A' && letter <= 'Z') {
        printf("upper case\n");
    } else if (letter >= '0' && letter <= '9') {
        printf("digit\n");
    } else {
        printf("others\n");
    }

    return 0;
}