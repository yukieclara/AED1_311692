/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 24/11/2026
Objetivo    : Encontrar o caminho de menor custo (pedagios) entre a cidade 
onde o caminhao foi consertado e o destino, respeitando a ordem obrigatoria 
das cidades da rota original.
Dificuldade : Aprender o algoritmo dijkstra e conseguir aplica-lo nas regras
do exercicio
Uso de IA   : para aprender melhor a materia e adaptá-la ao exercicio.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAX 250
#define INF 999999999

int grafo[MAX][MAX];
int dist[MAX];
int visitado[MAX];

// INICIALIZAR
void inicializar(int n) {
    int i, j;

    for (i = 0; i < n; i++) {
        dist[i] = INF;
        visitado[i] = 0;

        for (j = 0; j < n; j++) {
            grafo[i][j] = INF;
        }
    }
}

// INSERIR ARESTA
void inserirAresta(int u, int v, int peso) {
    grafo[u][v] = peso;
    grafo[v][u] = peso;
}

// ENCONTRAR MENOR DISTANCIA
int menorDistancia(int n) {
    int menor = INF;
    int indice = -1;
    int i;

    for (i = 0; i < n; i++) {
        if (!visitado[i] && dist[i] < menor) {
            menor = dist[i];
            indice = i;
        }
    }

    return indice;
}

// DIJKSTRA
void Dijkstra(int n, int k, int c) {
    int i, u, v;

    dist[k] = 0;

    for (i = 0; i < n; i++) {

        u = menorDistancia(n);

        if (u == -1) {
            break;
        }

        visitado[u] = 1;

        if (u == c - 1) {
            break;
        }

        for (v = 0; v < n; v++) {

            if (grafo[u][v] == INF) {
                continue;
            }

            // RESTRICAO DA ROTA PRINCIPAL
            if (u < c - 1 && v != u + 1) {
                continue;
            }

            if (!visitado[v] &&
                dist[u] + grafo[u][v] < dist[v]) {

                dist[v] = dist[u] + grafo[u][v];
            }
        }
    }
}

// MAIN
int main() {
    int n, m, c, k;
    int u, v, peso;
    int i;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {

        if (n == 0 && m == 0 && c == 0 && k == 0) {
            break;
        }

        inicializar(n);

        for (i = 0; i < m; i++) {
            scanf("%d %d %d", &u, &v, &peso);

            inserirAresta(u, v, peso);
        }

        Dijkstra(n, k, c);

        printf("%d\n", dist[c - 1]);
    }

    return 0;
}
