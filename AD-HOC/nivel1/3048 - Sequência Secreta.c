#include <stdio.h>

int main(void){

    int a, b, tam, sum = 1;

    scanf("%d", &tam);
    scanf("%d", &a);

    for (size_t i = 1; i < tam; i++)
    {
        scanf("%d", &b);
        if (a != b)
        {
            sum++;
            a = b;
        }
        
    }

    printf("%d\n",sum);
    

    return 0;
}