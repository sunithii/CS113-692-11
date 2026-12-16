//ร้านขายพิซซา
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char st[4];
    int size, pepperoni, cheese, mushroom;
    double diameter = 0, extracost = 0, basecost = 2.0, fixedcost = 5.0;

    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(st, 4, stdin);
    size = atoi(st);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(st, 4, stdin);
    pepperoni = atoi(st);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(st, 4, stdin);
    cheese = atoi(st);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(st, 4, stdin);
    mushroom = atoi(st);

    if (size == 1){
        diameter = 10.0;
    } else if (size == 2){
        diameter = 16.0;
    } else if (size ==3){
        diameter = 20.0;
    }

    if (pepperoni == 1){
        extracost += 0.5;
    }
    if (cheese == 1){
        extracost += 0.25;
    }
    if (mushroom == 1){
        extracost += 0.3;
    }

    double area = M_PI * (diameter * diameter) / 4.0;
    double cost = fixedcost + (basecost * area) + (extracost * area);
    double price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2f baht.\n", price);
    printf("Thank you.");
}