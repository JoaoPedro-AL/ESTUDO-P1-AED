#include <stdio.h>

typedef struct Lista{
    int valor;
    struct Lista *proximo;
}ListaN;

int main() {
    ListaN m1, m2, m3, *gancho = &m1;

    m1.valor = 100;
    m2.valor = 200;
    m3.valor = 300;

    m1.proximo = &m2;
    m2.proximo = &m3;
    m3.proximo = (ListaN *) 0;

    while (gancho != (ListaN *) 0) {
        printf("%i\n", gancho->valor);
        gancho = gancho->proximo;
    }

    getchar();
    return 0;
}
