#include <iostream>
#include <string>
#include <vector>
#include "classes.h"

using namespace std;

void CADASTRAR_ASTRONAUTA(vector<Astronauta>& astronautas, string cpf, int idade, string nome) {
    for (int i = 0; i < astronautas.size(); i++) {
        if (cpf == astronautas[i].cpf) {
            cout << "Erro: ja existe um astronauta cadastrado com este cpf!" << endl;
            return;
        }
    }
    astronautas.push_back(Astronauta(cpf, idade, nome));
}

void CADASTRAR_VOO(vector<Voo>& voos, int codigo) {
    for (int i = 0; i < voos.size(); i++) {
        if (codigo == voos[i].codigo) {
            cout << "Erro: ja existe um voo cadastrado com este codigo!" << endl;
            return;
        }
    }
    voos.push_back(Voo(codigo));
}

void ADICIONAR_ASTRONAUTA(vector<Astronauta>& astronautas, vector<Voo>& voos, string cpf, int codigo) {
    for (int i = 0; i < voos.size(); i++) {
        if (codigo == voos[i].codigo) {
            if (voos[i].estado == "planejado") {
                for (int j = 0; j < voos[i].cpfsPassageiros.size(); j++) {
                    if (cpf == voos[i].cpfsPassageiros[j]) {
                        cout << "Erro: o astronauta ja esta adicionado neste voo!" << endl;
                        return;
                    }
                }
                for (int j = 0; j < astronautas.size(); j++) {
                    if (cpf == astronautas[j].cpf) {
                        if (astronautas[j].vivo == true) {
                            voos[i].cpfsPassageiros.push_back(cpf);
                            return;
                        }
                        cout << "Erro: o astronauta nao esta vivo!" << endl;
                        return;
                    }
                }
                cout << "Erro: o astronauta nao esta cadastrado!" << endl;
                return;
            }
            cout << "Erro: o voo nao esta planejado!" << endl;
            return;
        }
    }
    cout << "Erro: o voo nao esta cadastrado!" << endl;
}

void REMOVER_ASTRONAUTA(vector<Astronauta>& astronautas, vector<Voo>& voos, string cpf, int codigo) {
    for (int i = 0; i < voos.size(); i++) {
        if (codigo == voos[i].codigo) {
            if (voos[i].estado == "planejado") {
                for (int k = 0; k < voos[i].cpfsPassageiros.size(); k++) {
                    if (cpf == voos[i].cpfsPassageiros[k]) {
                        voos[i].cpfsPassageiros.erase(voos[i].cpfsPassageiros.begin() + k);
                        return;
                    }
                }
                cout << "Erro: o astronauta nao esta adicionado neste voo!" << endl;
                return;
            }
            cout << "Erro: o voo nao esta planejado!" << endl;
            return;
        }
    }
    cout << "Erro: o voo nao esta cadastrado!" << endl;
}

void LANCAR_VOO(vector<Astronauta>& astronautas, vector<Voo>& voos, int codigo) {
    for (int i = 0; i < voos.size(); i++) {
        if (codigo == voos[i].codigo) {
            if (voos[i].estado == "planejado") {
                if (voos[i].cpfsPassageiros.size() > 0) {
                    for (int j = 0; j < voos[i].cpfsPassageiros.size(); j++) {
                        for (int k = 0; k < astronautas.size(); k++) {
                            if (astronautas[k].cpf == voos[i].cpfsPassageiros[j]) {
                                if (astronautas[k].vivo == false) {
                                    cout << "Erro: o astronauta " << astronautas[k].nome << " nao esta vivo!" << endl;
                                    return;
                                }
                                if (astronautas[k].disponivel == false) {
                                    cout << "Erro: o astronauta " << astronautas[k].nome << " nao esta disponivel!" << endl;
                                    return;
                                }
                            }
                        }
                    }
                    for (int j = 0; j < voos[i].cpfsPassageiros.size(); j++) {
                        for (int k = 0; k < astronautas.size(); k++) {
                            if (astronautas[k].cpf == voos[i].cpfsPassageiros[j]) {
                                astronautas[k].disponivel = false;
                            }
                        }
                    }
                    voos[i].estado = "em curso";
                    return;
                }
                cout << "Erro: nenhum astronauta esta adicionado no voo!" << endl;
                return;
            }
            cout << "Erro: o voo nao esta planejado!" << endl;
            return;
        }
    }
    cout << "Erro: o voo nao esta cadastrado!" << endl;
}

void EXPLODIR_VOO(vector<Astronauta>& astronautas, vector<Voo>& voos, int codigo) {
    for (int i = 0; i < voos.size(); i++) {
        if (codigo == voos[i].codigo) {
            if (voos[i].estado == "em curso") {
                for (int j = 0; j < voos[i].cpfsPassageiros.size(); j++) {
                    for (int k = 0; k < astronautas.size(); k++) {
                        if (astronautas[k].cpf == voos[i].cpfsPassageiros[j]) {
                            astronautas[k].vivo = false;
                            astronautas[k].disponivel = false;
                        }
                    }
                }
                voos[i].estado = "finalizado com explosao";
                return;
            }
            cout << "Erro: apenas voos em curso podem explodir!" << endl;
            return;
        }
    }
    cout << "Erro: o voo nao esta cadastrado!" << endl;
}

void FINALIZAR_VOO(vector<Astronauta>& astronautas, vector<Voo>& voos, int codigo) {
    for (int i = 0; i < voos.size(); i++) {
        if (codigo == voos[i].codigo) {
            if (voos[i].estado == "em curso") {
                for (int j = 0; j < voos[i].cpfsPassageiros.size(); j++) {
                    for (int k = 0; k < astronautas.size(); k++) {
                        if (astronautas[k].cpf == voos[i].cpfsPassageiros[j]) {
                            astronautas[k].disponivel = true;
                        }
                    }
                }
                voos[i].estado = "finalizado com sucesso";
                return;
            }
            cout << "Erro: apenas voos em curso podem ser finalizados!" << endl;
            return;
        }
    }
    cout << "Erro: o voo nao esta cadastrado!" << endl;
}

void LISTAR_VOOS(vector<Astronauta>& astronautas, vector<Voo>& voos) {
    vector<string> estados = {"planejado", "em curso", "finalizado com sucesso", "finalizado com explosao"};
    for (int i = 0; i < (int)estados.size(); i++) {
        cout << "Voo " << estados[i] << ":" << endl;
        bool encontrouVoo = false;
        for (int j = 0; j < (int)voos.size(); j++) {
            if (voos[j].estado == estados[i]) {
                encontrouVoo = true;
                cout << "Voo " << voos[j].codigo << " " << voos[j].estado << ". Passageiros: " << endl;
                for (int k = 0; k < (int)voos[j].cpfsPassageiros.size(); k++) {
                    for (int l = 0; l < (int)astronautas.size(); l++) {
                        if (astronautas[l].cpf == voos[j].cpfsPassageiros[k]) {
                            cout << "Nome: " << astronautas[l].nome << " - CPF: " << astronautas[l].cpf << endl;
                        }
                    }
                }
                cout << endl;
            }
        }
        if (encontrouVoo == false) {
            cout << "Nenhum" << endl << endl;
        }
    }
}

void LISTAR_MORTOS(vector<Astronauta>& astronautas, vector<Voo>& voos) {
    bool existeMorto = false;
    cout << "Astronautas falecidos:" << endl;
    for (int i = 0; i < (int)astronautas.size(); i++) {
        if (astronautas[i].vivo == false) {
            existeMorto = true;
            cout << "Nome: " << astronautas[i].nome << endl;
            cout << "CPF: " << astronautas[i].cpf << endl;
            cout << "Voos que participou: " << endl;
            for (int j = 0; j < (int)voos.size(); j++) {
                if (voos[j].estado != "planejado") {
                    for (int k = 0; k < (int)voos[j].cpfsPassageiros.size(); k++) {
                        if (astronautas[i].cpf == voos[j].cpfsPassageiros[k]) {
                            cout << "Voo " << voos[j].codigo << endl;
                        }
                    }
                }
            }
        }
        cout << endl;
    }

    if (existeMorto == false) {
        cout << "Nenhum astronauta falecido no registro." << endl;
    }
}