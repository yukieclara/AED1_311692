/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Clara Yukie Mimura de Castilho
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 02/12/2026
Objetivo    : Criar uma arvore binaria que possa inserir, remover, pesquisar e 
imprimir infixa, prefixa e posfixa.
Dificuldade : Elaborar o codigo de remover 
Uso de IA   : Ajustar a funcao remover 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct no {
    int item;
    struct no *esq;
    struct no *dir;
} no;

int primeiro;

// criar o no
no *criar (int valor) {
    no *novo = malloc (sizeof (no));

    if (novo == NULL) {
        exit (1);
    }

    novo -> item = valor;
    novo -> esq = NULL;
    novo -> dir = NULL;

    return novo;
}

// inserir 
no *inserir (no *raiz, int valor) {
    if (raiz == NULL) {
        return criar (valor);
    }
    if (valor < raiz -> item) {
        raiz -> esq = inserir (raiz -> esq, valor);
    }
    else if (valor > raiz -> item) {
        raiz -> dir = inserir (raiz -> dir, valor);
    }
    return raiz;
}

// pesquisar
int busca (no *raiz, int valor) {
    if (raiz == NULL) {
        return 0;
    }
    if (valor == raiz -> item) {
        return 1;
    }
    if (valor < raiz -> item) {
        return busca (raiz -> esq, valor);
    }
    return busca (raiz -> dir, valor);
}

// maior valor da subarvore
no *maior (no *raiz) {
    while (raiz -> dir != NULL) {
        raiz = raiz -> dir;
    }
    return raiz;
}

// remover
no *remover (no *raiz, int valor) {
    if (raiz == NULL) {
        return NULL;
    }
    if (valor < raiz -> item) {
        raiz -> esq = remover (raiz -> esq, valor);
    }
    else if (valor > raiz -> item) {
        raiz -> dir = remover (raiz -> dir, valor);
    }
    else {
        if (raiz -> esq == NULL) {
            no *aux = raiz -> dir;
            free (raiz);
            return aux;
        }
        else if (raiz -> dir == NULL) {
            no *aux = raiz -> esq;
            free (raiz);
            return aux;
        }
        no *aux = maior (raiz -> esq);
        raiz -> item = aux -> item;
        raiz -> esq = remover (raiz -> esq, aux -> item);
    }
    return raiz;
}

// imprimir valor com espaco
void imprimir (int valor) {
    if (primeiro == 0) {
        printf (" ");
    }
    printf ("%d", valor);
    primeiro = 0;
}

//percorrer pré ordem
void preOrdem (no *raiz) {
    if (raiz == NULL) {
        return;
    }
    printf ("%d", raiz -> item);
    preOrdem (raiz -> esq);
    preOrdem (raiz -> dir);
}

//percorrer em ordem
void emOrdem (no *raiz) {
    if (raiz == NULL) {
        return;
    }
    emOrdem (raiz -> esq);
    printf ("%d", raiz -> item);
    emOrdem (raiz -> dir);
}

// percorrer pos ordem
void posOrdem (no *raiz) {
    if (raiz == NULL) {
        return;
    }
    posOrdem (raiz -> esq);
    posOrdem (raiz -> dir);
    printf ("%d", raiz -> item);
}

// liberar arvore
void liberar (no *raiz) {
    if (raiz == NULL) {
        return;
    }
    liberar (raiz -> esq);
    liberar (raiz -> dir);
    free (raiz);
}

int main () {
    no *raiz = NULL;
    char comando[20];
    int valor;

    while (scanf ("%19s", comando) != EOF) {
        if (strcmp (comando, "I") == 0) {
            scanf ("%d", &valor);
            raiz = inserir (raiz, valor);
        }
        else if (strcmp (comando, "P") == 0) {
            scanf ("%d", &valor);
            
            if (busca (raiz, valor)) {
                printf ("%d existe \n", valor);
            }
            else {
                printf ("%d nao existe\n", valor);
            }
        }
        else if (strcmp (comando, "R") == 0) {
            scanf ("%d", &valor);
            raiz = remover (raiz, valor);
        }
        else if (strcmp (comando, "INFIXA") == 0){
            primeiro = 1;
            emOrdem (raiz);
            printf ("\n");
        }
        else if (strcmp (comando, "PREFIXA") == 0) {
            primeiro = 1;
            preOrdem (raiz);
            printf ("\n");
        }
        else if (strcmp (comando, "POSFIXA") == 0) {
            primeiro = 1;
            posOrdem (raiz);
            printf ("\n");
        }
    }
    liberar (raiz);
    return 0;
}
