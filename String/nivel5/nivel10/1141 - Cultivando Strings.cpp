#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void lerPalavras(int n, string m[]){

    for (int i = 0; i < n; i++)
    {
        cin >> m[i];
    }

}

void ordenaVetor(int n, string v[]) {
    sort(v, v + n, [](const string& a, const string& b) {
        return a.size() < b.size();
    });
}

void imprimeVetor(int n, const string v[]) {
    for(int i = 0; i < n; i++) 
        cout << v[i] << endl;
    
}

int maiorSeq(int n, string v[]) {
    if (n == 0) return 0;

    int dp[10000];
    int maior = 1;

    for(int i = 0; i < n; i++){

        dp[i] = 1;

        for(int j = 0; j < i; j++) {

            if(v[j].size() >= v[i].size())
                continue;

            if(v[i].find(v[j]) != string::npos) {

                if(dp[j] + 1 > dp[i])
                    dp[i] = dp[j] + 1;

            }
        }

        if(dp[i] > maior)
            maior = dp[i];
    }
    return maior;
}

int main(){

    string palavras[10000];
    int n;

    do{
        cin >> n;

        if(n == 0)
            break;

        lerPalavras(n, palavras);
        ordenaVetor(n, palavras);
        // imprimeVetor(n, palavras);

        cout << maiorSeq(n, palavras) << endl;

    }while(n != 0);

    return 0;
}