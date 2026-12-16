#include <stdio.h>

int ehPar(int n){

    if (n % 2== 0)
    {
        return 1;
    }
    return 0;
    

}

int main(){

    int n, pares=0;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &n);
        if(ehPar(n))
            pares++;
    }
    
    printf("%d valores pares\n", pares);

    return 0;
}