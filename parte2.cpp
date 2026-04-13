#include <iostream> // biblioteca para entrada e saída de dados
#include <iomanip> // biblioteca para manipulação de formatação de saída
#include <string> // biblioteca para manipulação de strings
using namespace std;   // para evitar a necessidade de usar "std::" antes de cada elemento da biblioteca padrão
int main() {
    int idade;
    double salario, altura;
    char genero;
    string nome;

    idade = 20;
    salario = 5800.5;
    altura = 1.63;
    genero = 'F';
    nome = "Maria Silva";

    cout << fixed << setprecision(2); // define a formatação para números de ponto flutuante com 2 casas decimais
    cout << "IDADE = " << idade << endl;
    cout << "SALARIO = " << salario << endl;
    cout << "ALTURA = " << altura << endl;
    cout << "GENERO = " << genero << endl;
    cout << "NOME = " << nome << endl;

    return 0;
} 