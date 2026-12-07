/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 07/12/2026
Objetivo    : construir uma matriz quadrada de ordem N, preenchida com potencias 
de 2
Dificuldade : pensar na logica e aplicar ponteiros
Uso de IA   : correção
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int i, j, k;
    int **matriz;
    int valor, maior, digitos;

    while (1) {
        scanf("%d", &n);

        if (n == 0) {
            break;
        }

        // alocar linhas
        matriz = (int**) malloc(n * sizeof(int*));

        // alocar colunas
        for (i = 0; i < n; i++) {
            matriz[i] = (int*) malloc(n * sizeof(int));
        }

        // preencher matriz
        maior = 1;

        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {

                valor = 1;

                for (k = 0; k < i + j; k++) {
                    valor *= 2;
                }

                matriz[i][j] = valor;

                if (valor > maior) {
                    maior = valor;
                }
            }
        }

        // contar digitos
        digitos = 0;
        valor = maior;

        while (valor > 0) {
            digitos++;
            valor /= 10;
        }

        // imprimir
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {

                if (j == 0) {
                    printf("%*d", digitos, matriz[i][j]);
                }
                else {
                    printf(" %*d", digitos, matriz[i][j]);
                }
            }

            printf("\n");
        }

        printf("\n");

        // liberar colunas
        for (i = 0; i < n; i++) {
            free(matriz[i]);
        }

        // liberar linhas
        free(matriz);
    }

    return 0;
}
