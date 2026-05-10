#include <iostream>
#include <string>
#include <vector>
#include "classes.h"

using namespace std;

void CADASTRAR_ASTRONAUTA(vector<Astronauta>& astronautas, string cpf, int idade, string nome);
void CADASTRAR_VOO(vector<Voo>& voos, int codigo);
void ADICIONAR_ASTRONAUTA(vector<Astronauta>& astronautas, vector<Voo>& voos, string cpf, int codigo);
void REMOVER_ASTRONAUTA(vector<Astronauta>& astronautas, vector<Voo>& voos, string cpf, int codigo);
void LANCAR_VOO(vector<Astronauta>& astronautas, vector<Voo>& voos, int codigo);
void EXPLODIR_VOO(vector<Astronauta>& astronautas, vector<Voo>& voos, int codigo);
void FINALIZAR_VOO(vector<Astronauta>& astronautas, vector<Voo>& voos, int codigo);
void LISTAR_VOOS(vector<Astronauta>& astronautas, vector<Voo>& voos);
void LISTAR_MORTOS(vector<Astronauta>& astronautas, vector<Voo>& voos);

int main() {
    vector<Astronauta> astronautas;
    vector<Voo> voos;
    string comando;
    while (cin >> comando) {
        if (comando == "FIM") break;
        else if (comando == "CADASTRAR_ASTRONAUTA") {
            string cpf, nome; 
            int idade; cin >> cpf >> idade;
            getline(cin >> ws, nome);
            CADASTRAR_ASTRONAUTA(astronautas, cpf, idade, nome);
        } 
        else if (comando == "CADASTRAR_VOO") {
            int codigo; 
            cin >> codigo;
            CADASTRAR_VOO(voos, codigo);
        } 
        else if (comando == "ADICIONAR_ASTRONAUTA") {
            string cpf; 
            int codigo; cin >> cpf >> codigo;
            ADICIONAR_ASTRONAUTA(astronautas, voos, cpf, codigo);
        } 
        else if (comando == "REMOVER_ASTRONAUTA") {
            string cpf; 
            int codigo; 
            cin >> cpf >> codigo;
            REMOVER_ASTRONAUTA(astronautas, voos, cpf, codigo);
        } 
        else if (comando == "LANCAR_VOO") {
            int codigo; 
            cin >> codigo;
            LANCAR_VOO(astronautas, voos, codigo);
        } 
        else if (comando == "EXPLODIR_VOO") {
            int codigo; 
            cin >> codigo;
            EXPLODIR_VOO(astronautas, voos, codigo);
        } 
        else if (comando == "FINALIZAR_VOO") {
            int codigo; 
            cin >> codigo;
            FINALIZAR_VOO(astronautas, voos, codigo);
        } 
        else if (comando == "LISTAR_VOOS") {
            LISTAR_VOOS(astronautas, voos);
        } 
        else if (comando == "LISTAR_MORTOS") {
            LISTAR_MORTOS(astronautas, voos);
        }
    }
    return 0;
}