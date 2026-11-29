#include <stdio.h>

int main(void){

    int a, i, fat;
    scanf("%d", &a);
    fat = 1;

    for(i = 1; i <= a; i++){

        fat *= i;

    }

    printf("%d\n", fat);

}