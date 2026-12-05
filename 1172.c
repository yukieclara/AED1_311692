/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 05/12/2026
Objetivo    : ler um vetor de 10 numeros inteiros, substituir todos os numeros
negativos ou iguais a 0 por 1 e imprimir
Dificuldade : nao tive.
Uso de IA   : para relembrar alocacao e ponteiros.
-------------------------------------------------------------------------- */
#include <stdio.h>
int main () {
    int v[10];
    int *p;

    p = v;

    for (int i = 0; i < 10; i++) {
        scanf ("%d", p + i);
    }

    for (int i = 0; i < 10; i++) {
        if (*(p + i) <= 0) {
            *(p + i) = 1;
        }
    }
    for (int i = 0; i < 10; i++) {
        printf ("X[%d] = %d\n", i, *(p + i));
    }
    return 0;
}
