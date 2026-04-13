#include <bits/stdc++.h>
using namespace std;

int main() {
    int valores_negativos, diagonaal_principal, i, j, m, n;
    cout << "Digite qual vai ser a ordem da matriz quadrada: " << endl;
    cin >> n;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            cout << "Digite o numero da posicao [" << i << "][" << j << "]: " << endl;
            cin >> m;
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(m < 0){
                valores_negativos++;
            }
            if(i == j){
                diagonaal_principal += m;
            }
        }
    }

    cout << "Quantidade de valores negativos: " << valores_negativos << endl;
    cout << "Soma dos elementos da diagonal principal: " << diagonaal_principal << endl;

    return 0;
}