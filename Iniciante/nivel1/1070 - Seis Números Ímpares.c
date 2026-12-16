#include <stdio.h>

int main(){

    int x, contador = 0;

    scanf("%d", &x);

    if(x % 2 == 0)
        x++;

    while(contador < 6){
        printf("%d\n", x);
        x += 2;
        contador++;
    }

    return 0;
}