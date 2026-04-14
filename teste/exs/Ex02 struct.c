#include <stdio.h>
#include <string.h>

typedef struct {
    int hora, minutos, segundos;
}HorS;

typedef struct {
    int dia, mes, ano;
}dataS;

typedef struct {
    dataS data;
    HorS hora;
    char compromisso [100];
}compromS;

int main() {
    compromS compromisso;

    printf("Digite uma data: ");
    scanf("%i / %i / %i", &compromisso.data.dia, &compromisso.data.mes, &compromisso.data.ano);
    getchar();

    printf("\n");

    printf("Digite o horario: ");
    scanf("%i:%i.%i", &compromisso.hora.hora, &compromisso.hora.minutos, &compromisso.hora.segundos);
    getchar();

    printf("\n");

    printf("Descreva o compromisso: \n");
    fgets(compromisso.compromisso, 100, stdin);
    compromisso.compromisso[strcspn(compromisso.compromisso, "\n")] = '\0';

    printf("\n");

    printf("Data: %i / %i / %i\n", compromisso.data.dia, compromisso.data.mes, compromisso.data.ano);
    printf("Horario: %i:%i.%i\n", compromisso.hora.hora, compromisso.hora.minutos, compromisso.hora.segundos);
    printf("Compromisso: %s\n", compromisso.compromisso);

    getchar();
    return 0;
}