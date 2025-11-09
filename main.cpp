#include <iostream>
#include <string>
#include "Carro.hpp"
using namespace std;

int main() {
    int quantidade;
    cout << "Quantos carros participarao da corrida? ";
    cin >> quantidade;

    Carro** corrida = new Carro*[quantidade];

    for (int i = 0; i < quantidade; i++) {
        string nome;
        double velMax, taxaAcel;

        cout << "\n=== Cadastro do carro " << i + 1 << " ===\n";
        cout << "Nome do carro: ";
        cin >> nome;
        cout << "Velocidade maxima (m/s): ";
        cin >> velMax;
        cout << "Taxa de aceleracao (m/s²): ";
        cin >> taxaAcel;

        corrida[i] = new Carro(nome, velMax, taxaAcel);
    }

    cout << "\n Corrida iniciando! \n";

    bool terminou = false;
    string vencedor;
    int tempo = 0;

    while (!terminou) {
        cout << "\nSegundo " << tempo << ":\n";

        for (int i = 0; i < quantidade; i++) {
            corrida[i]->acelerar();
            corrida[i]->mover();
            cout << corrida[i]->toString() << endl;

            if (corrida[i]->getPosicaoAtual() >= 1000 && !terminou) {
                vencedor = corrida[i]->getNome();
                terminou = true;
            }
        }

        tempo++;
    }

    cout << "\nO vencedor foi: " << vencedor << "!\n";
    cout << "Corrida finalizada em " << tempo << " segundos.\n";

    for (int i = 0; i < quantidade; i++) {
        delete corrida[i];
    }
    delete[] corrida;

    return 0;
}
