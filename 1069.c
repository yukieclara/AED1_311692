/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 07/12/2026
Objetivo    : contar quantos diamantes completos podem ser extraidos sabendo a 
abertuda dele, fechamento dele e areia pra ignorar.
Dificuldade : planejar o int main 
Uso de IA   : para corrigir e ajudar no int main
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

#define MAX 1001

typedef struct {
    char dados[MAX];
    int topo;
} Pilha;

// inicializar
void inicializar(Pilha *p) {
    p->topo = -1;
}

// verificar se esta vazia
int vazia(Pilha *p) {
    return p->topo == -1;
}

// push
void push(Pilha *p, char valor) {
    p->topo++;
    p->dados[p->topo] = valor;
}

// pop
void pop(Pilha *p) {
    if (!vazia(p)) {
        p->topo--;
    }
}

int main() {
    Pilha p;
    char linha[MAX];
    int n, i, diamantes;

    scanf("%d", &n);

    while (n--) {

        scanf("%1000s", linha);

        inicializar(&p);
        diamantes = 0;

        for (i = 0; i < strlen(linha); i++) {

            if (linha[i] == '<') {
                push(&p, '<');
            }

            else if (linha[i] == '>' && !vazia(&p)) {
                pop(&p);
                diamantes++;
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}
