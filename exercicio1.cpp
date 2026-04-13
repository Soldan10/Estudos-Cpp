#include <bits/stdc++.h>
using namespace std;

int main() {
    int base, altura, area, perimetro;

    cout << "Digite a base do retangulo: ";
    cin >> base;
    cout << "Digite a altura do retangulo: ";
    cin >> altura;

    area=base*altura;
    perimetro=2*(base+altura);
    
    cout << "A area do retangulo e: " << area << endl;
    cout << "O perimetro do retangulo e: " << perimetro << endl;

    return 0;
}