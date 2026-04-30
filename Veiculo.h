#ifndef VEICULO_H
#define VEICULO_H

#include <string>
using namespace std;

class Veiculo {
private:
    string nome;
    string placa;
    string fabricante;
    string cor;

public:
    Veiculo();
    Veiculo(const string& nome,
            const string& placa,
            const string& fabricante,
            const string& cor);

    void setNome(const string& nome);
    void setPlaca(const string& placa);
    void setFabricante(const string& fabricante);
    void setCor(const string& cor);

    string getNome() const;
    string getPlaca() const;
    string getFabricante() const;
    string getCor() const;

    void imprimir() const;
};

#endif // VEICULO_H
