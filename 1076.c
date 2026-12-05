/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 05/12/2026
Objetivo    : calcular quantos movimentos Pedro precisa fazer para percorrer o
labirinto a partir de um vertice inicia;, visitando todos os vertices que 
conseguir alcancar.
Dificuldade : fazer o int main correto.
Uso de IA   : para correcao.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAX 100
int grafo[MAX][MAX];
int visitado[MAX];
int movimentos; // nao precisa de peso

void inicializa (int n) {
    movimentos = 0;
    for (int i = 0; i < n; i++) {
        visitado[i] = 0;
        for (int j = 0; j < n; j++) {
            grafo[i][j] = 0;
        }
    }
}

void inserirAresta (int u, int v) {
    grafo[u][v] = 1;
    // grafo nao direcionado
    grafo[v][u] = 1;
}

void DFS (int v, int n) {
    visitado[v] = 1;
    
    for (int i = 0; i < n; i++) {
        if (grafo[v][i] == 1 && visitado[i] == 0) {
            movimentos ++;
            DFS(i, n);
            movimentos ++;
        }
    }
}

int main() {
    int t, n, v, a;
    int u, w;
    int i;

    scanf("%d", &t);

    while (t--) {

        scanf("%d", &n);
        scanf("%d %d", &v, &a);

        inicializar(v);

        for (i = 0; i < a; i++) {
            scanf("%d %d", &u, &w);

            inserirAresta(u, w);
        }

        DFS(n, v);

        printf("%d\n", movimentos);
    }

    return 0;
}
