#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y, contador=0;
    
    cout << "Digite um numero: ";
    cin >> x;
    cout << "Digite outro numero: ";
    cin >> y;

    while(x != y) {
        if(x<y) {
            cout << "Ordem crescente: " << endl;
            x++;
        }
        else {
            cout << "Ordem decrescente: " << endl;
            x--;
        }
        cout << "Digite um numero: ";
        cin >> x;
        cout << "Digite outro numero: ";
        cin >> y;

        contador=contador+1;
    }

    cout << "Os numeros sao iguais! Processamento encerrado." << endl;




    return 0;
}