#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, i, idade;
    double altura, media_altura, soma, porcentagem_menores_16;
    int contador_menores_16, contador_total;
    string nome;

    contador_menores_16=0;
    contador_total=0;
    soma=0;

    cout << "Quantas pessoas serao digitadas? " << endl;
    cin >> n;

    int pessoas[n];
    string nomes[n];
    double alturas[n];

    for(i=0;i<n;i++) {
        cout << "Digite o nome da pessoa: " << endl;
        cin >> nome;
        cout << "Digite a idade da pessoa: " << endl;
        cin >> idade;
        cout << "Digite a altura da pessoa: " << endl;
        cin >> altura;
        pessoas[i]=idade;
        nomes[i]=nome;
        alturas[i]=altura;
    }
    for(i=0;i<n;i++) {
        contador_total=contador_total+1;
        soma=soma+alturas[i];
        if (pessoas[i]<16) {
            contador_menores_16=contador_menores_16+1;
        }      
    }

    porcentagem_menores_16 = (contador_menores_16 * 100.0) / n;
    media_altura=soma/n;

    cout << fixed << setprecision(2);
    cout << "A altura media das pessoas e: " << media_altura << endl;
    cout << "A porcentagem de pessoas com menos de 16 anos e: " << porcentagem_menores_16 << endl;

    




    return 0;
}