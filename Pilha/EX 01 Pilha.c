#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 10

typedef struct {
    int vetor[MAX];
    int topo;
}Tpilha;

Tpilha *inicializar() {

    Tpilha *iniciar = (Tpilha*) malloc(sizeof(Tpilha));
    iniciar->topo = -1;
    return iniciar;
}

int push (Tpilha *p, int valor) {
    if (p->topo >= MAX - 1)
        return -1;

    p->topo++;

    p->vetor[p->vetor] = valor;

    return 0;
}

int pop(Tpilha *p, int *valor) {
    if (p->topo < 0)
        return -1;

    *valor = p->vetor[p->topo];

    p->topo--;

    return 0;
}

void imprimir(Tpilha *p) {
    int i;
    for (i = p->topo; i >= 0 ; i--) {
        printf("%i\n", p->vetor[i]);
    }
}




