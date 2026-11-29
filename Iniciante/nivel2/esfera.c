#define PI 3.14159

int main(void){
    
    double raio;
    
    scanf("%lf", &raio);
    
    raio = raio * raio * raio;
    
    printf("VOLUME = %.3lf\n", ((4/3.0) * PI * raio)); 
    
    return 0;
}
