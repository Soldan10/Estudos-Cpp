#include <bits/stdc++.h>
using namespace std;

int main() {
    int troca, i, num1, num2, soma_impares;

    cout << "Digite o primeiro numero: ";
    cin >> num1;
    cout << "Digite o segundo numero: ";
    cin >> num2;

    if(num1>num2) {
        troca=num1;
        num1=num2;
        num2=troca;
    }

    soma_impares=0;

    for(i=num1 + 1; i<num2; i++) {
        if(i%2!=0) {
            soma_impares=soma_impares+i;
        }
    }

    cout << "A soma dos numeros impares entre " << num1 << " e " << num2 << " e: " << soma_impares << endl;

    return 0;
}