#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
    int segundo;
}horario;

int main() {

    horario agora, antes, *depois;

    depois = &agora;

    depois->hora = 22;
    depois->minuto = 11;
    depois->segundo = 38;

    int soma = 200;

    antes.hora = soma + depois->hora;
    antes.minuto = soma + depois->minuto;
    antes.segundo = soma + depois->segundo;

    printf("%i:%i:%i\n", antes.hora, antes.minuto, antes.segundo);
    printf("%i:%i:%i", agora.hora, agora.minuto, agora.segundo);

}
