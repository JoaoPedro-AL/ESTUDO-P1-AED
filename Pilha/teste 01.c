#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 6

typedef struct {
    int vet [MAX];
    int topo;
}TPilha;

//FUNÇÃO INICIALIZAR

TPilha *inicializar() { // <- A FUNÇÃO NÃO RECEBE NADA MAS RETORNA UM PONTEIRO DO TIPO PILHA.
    TPilha *iniciando = (TPilha*) malloc(sizeof(TPilha)); // <- VAI CRIAR UM PONTEIRO TIPO PILHA E ALOCAR O ESPAÇO NA MEMORIA.
    iniciando->topo = -1; // <- NA POSIÇÃO TOPO, INSERE O VALOR DE -1 PRA DIZER QUE A PILHA ESTÁ VAZIA.
    return iniciando; // <- RETORNA O PONTEIRO.
}

//FUNÇÃO PUSH

int push(TPilha *p, int valor) { // <- FUNÇÃO PUSH QUE VAI RECEBER UM PONTEIRO DO TIPO PILHA E UM VALOR INTEIRO QUE VAI SER INSERIDO NA PILHA.
    if (p->topo >= MAX - 1) // <- VERIFICA SE A PILHA JÁ NÃO ESTÁ CHEIA, SE ESTIVER, RETORNA -1.
        return -1;

    (p->topo)++; // <- SE NÃO ENTRAR NO IF, O TOPO É INCREMENTADO.

    p->vet[p->topo] = valor; // <- O VETOR NA POSIÇÃO TOPO VAI RECEBER O VALOR: vet[topo] = 0.

    return 0;

}

//FUNÇÃO POP

int pop(TPilha *p, int *valor) {
        if (p->topo < 0)
            return -1;

    *valor = p->vet[p->topo];

    p->topo--;

    return 0;
}


int main() {
    TPilha* p = inicializar();   // cria a pilha, p aponta pra ela

    push(p, 10);          // empilha 10
    push(p, 20);          // empilha 20
    push(p, 30);          // empilha 30

    int resultado;
    pop(p, &resultado);   // desempilha e coloca em 'resultado'
    printf("%d\n", resultado);  // imprime 30

    free(p);  // libera a memória que o malloc alocou
    return 0;
}
