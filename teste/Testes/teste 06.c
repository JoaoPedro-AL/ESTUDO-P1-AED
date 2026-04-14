#include <stdio.h>
#include <string.h>

int main () {
    char nome [100] = "Joao Pedro";
    char cpyNome [100];

    strcpy(cpyNome, nome);

    printf("%s", cpyNome);
}
