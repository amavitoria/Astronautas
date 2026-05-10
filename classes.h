#ifndef CLASSES_H
#define CLASSES_H

#include <string>
#include <vector>

using namespace std;

class Astronauta {
public:
    string cpf, nome;
    int idade;
    bool vivo = true;
    bool disponivel = true;

    Astronauta(string c, int i, string n) : cpf(c), idade(i), nome(n) {}
};

class Voo {
public:
    int codigo;
    vector<string> cpfsPassageiros;
    string estado = "planejado";

    Voo(int c) : codigo(c) {}
};

#endif