#include <stdio.h>

int main(void){

    int a,b,tam,sum=0;

    scanf("%d",&tam);

    for (size_t i = 0; i < tam; i++)
    {
        scanf("%d %d", &a,&b);
        sum+= a*b;
    }
    
    printf("%d\n", sum);

}