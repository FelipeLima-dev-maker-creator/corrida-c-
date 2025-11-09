
#include <iostream>
#include <string>
using namespace std;

class Veiculo {
protected:
    string nomeDoCarro;
    double velocidadeAtual;
    double velocidadeMax;
    double taxaAceleracao;
    double posicaoAtual;

public:
    static int contador; // usado para controle geral, se necessário

    Veiculo() {
        nomeDoCarro = "";
        velocidadeAtual = 0;
        velocidadeMax = 0;
        taxaAceleracao = 0;
        posicaoAtual = 0;
    }

    virtual void acelerar() = 0;
    virtual void mover() = 0;
    virtual string toString() = 0;

    double getPosicaoAtual() { return posicaoAtual; }
    string getNome() { return nomeDoCarro; }

    virtual ~Veiculo() {}
};

int Veiculo::contador = 0;
