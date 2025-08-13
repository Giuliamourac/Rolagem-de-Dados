#include <iostream>
using namespace std;

int main() 
{
    srand(time(NULL));

    int numeroLados = 0;
    int rolagem = 0;

    cout << "Bem-vindo a rolagem de dados. Digite a quantidade de lados desejada." << endl;
    cin >> numeroLados;

    rolagem = (rand() % numeroLados) + 1;
    cout << "Seu numero e: " << rolagem;

    return 0;
}
