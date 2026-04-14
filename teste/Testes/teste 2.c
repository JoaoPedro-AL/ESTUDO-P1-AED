#include  <stdio.h>

typedef struct {
    int *pHora;
    int *pMinuto;
    int *pSegundo;
}Horario;

int main() {

    Horario hoje;

    int hora = 14;
    int minuto = 05;
    int segundo = 9;

    hoje.pHora = &hora;
    hoje.pMinuto = &minuto;
    hoje.pSegundo = &segundo;

    printf("Hora - %i\n", *hoje.pHora);
    printf("Minutos - %i\n",*hoje.pMinuto);
    printf("Segundos - %i\n", *hoje.pSegundo);

    *hoje.pSegundo = 1000;

    printf("Segundos - %i", *hoje.pSegundo);

    getchar();
    return 0;
}


