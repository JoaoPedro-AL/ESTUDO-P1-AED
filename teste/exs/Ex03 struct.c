#include <stdio.h>
#include <stdlib.h>

char *devolveString(char caractere) {

    char *string = (char*) malloc(2 *sizeof(char));

    if (string == NULL) return NULL;

    string[0] = caractere;
    string[1] = '\0';

    return string;
}

int main() {

    char caractere, *resultado;

    printf("Digite um caractere: ");
    scanf("%c", &caractere);

    resultado = devolveString(caractere);

    printf("String gerada: %s", resultado);

    free(resultado);
    return 0;
}