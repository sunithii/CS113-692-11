//Counting
#include <stdio.h>
#include <stdlib.h>

int main(){
    char Sn[20];
    fgets(Sn, 20, stdin);
    int n = atoi(Sn);
    int x = n;

    if (n >= 0){
        for (int i = 0; i <= n; i++){
        printf("%d\n", x);
        x -= 1;
        }
    } else{
        return 0;
    }
}