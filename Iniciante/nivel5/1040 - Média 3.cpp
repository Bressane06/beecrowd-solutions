#include <iostream>
#include <iomanip>

using namespace std;

double getMedia(double n1,double n2, double n3, double n4){

    double peso1 = 2;
    double peso2 = 3;
    double peso3 = 4;
    double peso4 = 1;

    double numerador = (n1 * peso1) + (n2 * peso2) + (n3 * peso3) + (n4 * peso4);
    double denominador = peso1 + peso2 + peso3 + peso4;

    return numerador / denominador;


}

double getMediaFinal(double mediaAnt, double novaNota){

    return (mediaAnt + novaNota) / 2;

}

int main(void){

    double n1,n2,n3,n4, media;
    
    cin >> n1 >> n2 >> n3 >> n4;

    media = getMedia(n1,n2,n3,n4);

    cout << fixed << setprecision(1);

    cout << "Media: " << media << "\n"; 

    if(media >= 7.0)
        cout << "Aluno aprovado.\n";
    else if(media < 5.0)
        cout << "Aluno reprovado.\n";
    else{
        cout << "Aluno em exame.\n";
        cin >> n1;
        cout << "Nota do exame: " << n1 << "\n";
        
        media = getMediaFinal(media, n1);
        
        if(media >= 5.0)
            cout << "Aluno aprovado.\n";
        else
            cout << "Aluno reprovado.\n";
        
        cout << "Media final: " << media << "\n";
        
    }



}