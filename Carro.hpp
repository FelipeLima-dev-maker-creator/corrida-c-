#include <iostream>
#include <string>
#include <sstream>
#include "Veiculo.hpp"
using namespace std;

class Carro : public Veiculo {
public:
    Carro() {}

    Carro(string nome, double velMax, double taxaAcel) {
        nomeDoCarro = nome;
        velocidadeMax = velMax;
        taxaAceleracao = taxaAcel;
        velocidadeAtual = 0;
        posicaoAtual = 0;
    }

    void acelerar() override {
        velocidadeAtual += taxaAceleracao;
        if (velocidadeAtual > velocidadeMax)
            velocidadeAtual = velocidadeMax;
    }

    void mover() override {
        posicaoAtual += velocidadeAtual;
    }

    string toString() override {
        stringstream ss;
        ss << "Carro: " << nomeDoCarro
           << " | Velocidade: " << velocidadeAtual << " m/s"
           << " | Posição: " << posicaoAtual << " m";
        return ss.str();
    }
};

