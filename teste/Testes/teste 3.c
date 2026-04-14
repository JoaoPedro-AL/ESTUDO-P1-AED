#include <stdio.h>

void testeVariavel (int x) {
    x++;
    printf("Teste Variavel - %i\n", x);
}

void testePonteiro(int *ptX) {
    ++*ptX;
}

int main() {
    int oi = 100;
    int *silva = &oi;

    testeVariavel(oi);

    printf("Apenas variavel - %i\n", oi);

    testePonteiro(silva);

    printf("Teste ptX - %i", oi);

    getchar();
    return 0;
}


