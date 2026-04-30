#include "Veiculo.h"
#include <iostream>
using namespace std;

Veiculo::Veiculo() : nome(""), placa(""), fabricante(""), cor("") {}

Veiculo::Veiculo(const string& nome,
                 const string& placa,
                 const string& fabricante,
                 const string& cor)
    : nome(nome), placa(placa), fabricante(fabricante), cor(cor) {}

void Veiculo::setNome(const string& nome) {
    this->nome = nome;
}

void Veiculo::setPlaca(const string& placa) {
    this->placa = placa;
}

void Veiculo::setFabricante(const string& fabricante) {
    this->fabricante = fabricante;
}

void Veiculo::setCor(const string& cor) {
    this->cor = cor;
}

string Veiculo::getNome() const {
    return nome;
}

string Veiculo::getPlaca() const {
    return placa;
}

string Veiculo::getFabricante() const {
    return fabricante;
}

string Veiculo::getCor() const {
    return cor;
}

void Veiculo::imprimir() const {
    cout << "Nome: " << nome << "\n"
         << "Placa: " << placa << "\n"
         << "Fabricante: " << fabricante << "\n"
         << "Cor: " << cor << "\n";
}
