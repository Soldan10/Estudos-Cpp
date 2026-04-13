#include <bits/stdc++.h>
using namespace std;

int main() {
    int valor1, valor2, valor3, menor;

    cout << "Digite o primeiro valor: ";
    cin >> valor1;
    cout << "Digite o segundo valor: ";
    cin >> valor2;
    cout << "Digite o terceiro valor: ";
    cin >> valor3;

    if (valor1 < valor2 && valor1 < valor3) {
        menor = valor1;
    }
    else if (valor2 < valor1 && valor2 < valor3) {
        menor = valor2;
    }
    else {
        menor = valor3;
    }

    cout << "O menor valor digitado e: " << menor << endl;

    return 0;
}