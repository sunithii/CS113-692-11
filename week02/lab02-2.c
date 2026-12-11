//โปรโมชั่นสะสมสติกเกอร์
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(){
    char stk_count[20], price[20];
    int p_discount, stk_left;
    float total;
    fgets(stk_count, 20, stdin);
    fgets(price, 20, stdin);
    float fprice = atof(price);
    int istk_count = atoi(stk_count);

    if (istk_count >= 9){
        p_discount = 40;
        total = fprice * 0.6;
        stk_left = istk_count - 9;
    } else if (istk_count >= 6){
        p_discount = 30;
        total = fprice *0.7;
        stk_left = istk_count - 6;
    } else if (istk_count >= 3){
        p_discount = 20;
        total = fprice * 0.8;
        stk_left = istk_count - 3;
    } else if (istk_count == 2){
        p_discount = 15;
        total = fprice * 0.85;
        stk_left = istk_count - 2;
    } else if (istk_count == 1){
        p_discount = 10;
        total = fprice * 0.9;
        stk_left = istk_count - 1;
    } else if (istk_count == 0){
        p_discount = 0;
        total = fprice;
        stk_left = istk_count;
    }
    printf("You get %d percents discount.\nTotal amount due is %.2f Baht.\nAnd you have %d stickers left.\n",p_discount, total, stk_left);

}