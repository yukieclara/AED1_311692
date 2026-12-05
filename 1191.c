/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 05/12/2026
Objetivo    : reconstruir a arvore binaria e imprimir sua sequencia pos fixa sabendo
as sequencias infixa e prefixa.
Dificuldade : entender o exercicio e pensar na logica do codigo
Uso de IA   : Para corrigir e refazer o codigo corretamente.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

char prefixa[30];
char infixa[30];

// encontrar a raiz na infixa
int encontrar (char letra, int inicio, int fim) {
    for (int i = inicio; i <= fim; i++) {
        if (infixa[i] == letra) {
            return i;
        }
    }
    return -1;
}

// percorrer e imprimir posfixa 
void posfixa (int inicio, int fim, int *indice) {
    int raiz, meio;

    if (inicio > fim) {
        return;
    }
    raiz = encontrar (prefixa[*indice], inicio, fim);
    (*indice)++;
    meio = raiz;
    posfixa (inicio, meio - 1, indice);
    posfixa (meio + 1, fim, indice);
    printf ("%c", infixa[meio]);
}

int main () {
    int indice;
    while (scanf ("%s %s", prefixa, infixa) != EOF) {
        indice = 0;
        posfixa (0, strlen (infixa) - 1, &indice);
        printf ("\n");
    }
    return 0;
}
