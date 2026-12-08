/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1383
Data        : 01/09/2026
Objetivo    : Dizer se a matriz lida é a solução de um problema de Sudoku ou não.
Dificuldade : Conferir se tem ou não repetição nos 9 quadradinhos 3x3, um por vez, 
incluindo a alocação.
Uso de IA   : Usei IA para ajudar no início do raciocínio, no enunciado, e para correção 
e dúvidas do meio do caminho. Além de ajudar a colocar a alocação dinâmica no problema. 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

#define TAM 9

int verificaLinha (int **m, int linha){
    /* ** = ponteiro p/ ponteiro */
    /* Cada linha contem 1 a 9*/
    int apareceu[10] = {0};
    /* vetor auxiliar */
    for (int j = 0; j < TAM; j++) {
        int x = m[linha][j];
        /* pula 9 * o i de m[i][j] e adiciona o j pra saber qual a posicao
        ex: m[2][4] = 2 * 9 + 4 = posicao 22 (lembra que primeira linha é linha 0) */
        if (x < 1 || x > 9 || apareceu[x])
            return 0;
        apareceu[x] = 1;
    }
    return 1;
}

int verificaColuna (int **m, int coluna) {
    int apareceu[10] = {0};

    for (int i = 0; i < TAM; i++) {
        int x = m[i][coluna];

        if (x < 1 || x > 9 || apareceu[x]) 
            return 0;
        apareceu[x] = 1;
    }
    return 1;
}
int verificaRegiao (int **m, int lin, int col) {
    int apareceu [10] = {0};
    for (int i = lin; i < lin + 3; i++) {
        for (int j = col; j < col + 3; j++) {
            int x = m[i][j];

            if (x < 1 || x > 9 || apareceu[x])
                return 0;
            apareceu[x] = 1;
        }
    }
    return 1;
}
int verificaSudoku (int **m) {
    for (int i = 0; i < TAM; i++) {
        if (!verificaLinha(m, i) || !verificaColuna(m, i))
            return 0;
    }
    for (int i = 0; i < TAM; i+= 3) {
        for (int j = 0; j < TAM; j+= 3) {
            if (!verificaRegiao(m,i,j))
                return 0;
        }
    }
    return 1;
}
int main() {
    int n;

    if (scanf("%d", &n) != 1)
        return 0;

    int **m = malloc(TAM * sizeof(int *));

    if (m == NULL)
        return 1;

    for (int i = 0; i < TAM; i++) {
        m[i] = malloc(TAM * sizeof(int));

        if (m[i] == NULL) {
            for (int j = 0; j < i; j++)
                free(m[j]);

            free(m);
            return 1;
        }
    }

    for (int instancia = 1; instancia <= n; instancia++) {

        for (int i = 0; i < TAM; i++) {
            for (int j = 0; j < TAM; j++) {
                if (scanf("%d", &m[i][j]) != 1) {
                    for (int k = 0; k < TAM; k++)
                        free(m[k]);

                    free(m);
                    return 0;
                }
            }
        }

        printf("Instancia %d\n", instancia);

        if (verificaSudoku(m))
            printf("SIM\n\n");
        else
            printf("NAO\n\n");
    }

    for (int i = 0; i < TAM; i++)
        free(m[i]);

    free(m);

    return 0;
}
