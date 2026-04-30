#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "Veiculo.h"

using namespace std;

int main() {
    int quantidade;
    cout << "Quantos veiculos deseja cadastrar? ";
    cin >> quantidade;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<Veiculo> veiculos;
    veiculos.reserve(quantidade);

    for (int i = 0; i < quantidade; ++i) {
        string nome, placa, fabricante, cor;
        cout << "\nVeiculo " << (i + 1) << ":\n";
        cout << "Nome: ";
        getline(cin, nome);
        cout << "Placa: ";
        getline(cin, placa);
        cout << "Fabricante: ";
        getline(cin, fabricante);
        cout << "Cor: ";
        getline(cin, cor);

        veiculos.emplace_back(nome, placa, fabricante, cor);
    }

    cout << "\nVeiculos cadastrados:\n";
    for (size_t i = 0; i < veiculos.size(); ++i) {
        cout << "---------------------------\n";
        cout << "Veiculo " << (i + 1) << ":\n";
        veiculos[i].imprimir();
    }

    return 0;
}
