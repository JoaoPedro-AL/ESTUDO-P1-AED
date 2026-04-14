#include <stdio.h>

typedef struct Lista {
    int valor;
    struct Lista *proximo;
}ListaN;

// Ajustamos para usar um WHILE, assim ele percorre a lista toda
ListaN *procuraValor(ListaN *pLista, int valorBusca) {

    while (pLista != NULL) { // Enquanto não chegar no fim da lista
        if (pLista->valor == valorBusca) {
            return pLista;   // Achou! Retorna o endereço do vagão
        }
        pLista = pLista->proximo; // Não achou? Pula para o próximo vagão
    }

    return NULL; // Se saiu do loop, é porque percorreu tudo e não achou
}

int main() {
    ListaN m1, m2, m3, *resultado, *gancho = &m1;
    int valor = 0;

    m1.valor = 10;
    m2.valor = 20;
    m3.valor = 30;

    m1.proximo = &m2;
    m2.proximo = &m3;
    m3.proximo = (ListaN *) 0;

    printf("Digite o valor de busca: \n");
    scanf("%i", &valor);

    resultado = procuraValor(gancho, valor);

    if (resultado == (ListaN *) 0) {
        printf("Valor nao encontrado");
    }else {
        printf("Valor %i encontrado", resultado->valor);
    }

    getchar();
    return 0;

}
