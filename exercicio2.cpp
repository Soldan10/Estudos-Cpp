#include <bits/stdc++.h>
using namespace std;

int main() {
    int idade1, idade2;
    string nome1, nome2;
    double media;

    cout << "Digite o nome da primeira pessoa: ";
    cin >> nome1;
    cout << "Digite a idade da primeira pessoa: ";
    cin >> idade1;
    cout << "Digite o nome da segunda pessoa: ";
    cin >> nome2;
    cout << "Digite a idade da segunda pessoa: ";
    cin >> idade2;

    media= (double)(idade1+idade2)/2;
    cout << "A media das idade de " << nome1 << " e " << nome2 << " e: " <<media << endl;

    return 0;
}