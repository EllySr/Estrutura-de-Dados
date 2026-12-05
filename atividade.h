#ifndef ATIVIDADE_H
#define ATIVIDADE_H

#include "lista.h"
#include "fila.h"

typedef struct Atividade {
    int codigo;
    char titulo[100];
    int capacidade;
    int qtdInscritos;
    int qtdEspera;

    Lista inscritos;
    Fila* espera;

    /* É necessário implementar a lista de inscritos e a fila de espera */
} Atividade;

Atividade* criarAtividade(const int codigo, const char* titulo, int capacidade);
void destruirAtividade(Atividade* atividade);

#endif