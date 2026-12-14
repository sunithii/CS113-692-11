//Tax Calculation
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char s_salary[20];
    float tax;
    fgets(s_salary, 20, stdin);
    float salary = atof(s_salary);

    if (salary < 0){
        printf("Error: Salary must be greater or equal to 0");
        return 0;
    } else if (salary <= 300000){
        tax = salary * 0.05;
    } else{
        salary -= 300000;
        tax = (salary * 0.1) + 15000;
    }
    printf("%.2f", tax);
}