#include <iostream>

using namespace std;

int diaToSeg(int n){
    return n * 86400;

}

int horaToSeg(int n){
    return n * 3600;
}


int minToSeg(int n){

    return n * 60;

}

void converterSegundos(int total){

    int dias, horas, minutos, segundos;
    dias = total / 86400;
    total %= 86400;

    horas = total / 3600;
    total %= 3600;

    minutos = total / 60;
    segundos = total % 60;

    cout << dias << " dia(s)\n";
    cout << horas << " hora(s)\n";
    cout << minutos << " minuto(s)\n";
    cout << segundos << " segundo(s)\n";
}

int main(){

    string lixo;
    int tempo1, tempo2, total;
    int dia1, dia2, hora1, minuto1, segundo1, hora2, minuto2, segundo2;

    cin >> lixo >> dia1;

    cin >> hora1 >> lixo >> minuto1 >> lixo >> segundo1;

    cin >> lixo >> dia2;

    cin >> hora2 >> lixo >> minuto2 >> lixo >> segundo2;

    tempo1 = segundo1 + minToSeg(minuto1) + horaToSeg(hora1) + diaToSeg(dia1);
    tempo2 = segundo2 + minToSeg(minuto2) + horaToSeg(hora2) + diaToSeg(dia2);

    total = tempo2 - tempo1;

    converterSegundos(total);

}