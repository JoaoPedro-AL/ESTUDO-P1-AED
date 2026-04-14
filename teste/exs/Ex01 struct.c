#include <stdio.h>

typedef struct {
    int dia;
    int mes;
    int ano;
}lancamento;

typedef struct {
    int dia;
    int mes;
    int ano;
}contratacao;

typedef struct {
   char nomeBanda[100], produtora [100];
    lancamento lanco;
    contratacao contratou;
    int membrosBanda;
    float valorCD;
}cd;

int main() {
    int i = 0;
    cd CDs[10];

    for (i = 0 ; i < 10 ; i++) {

        printf("CD %i\n", i+1);

        printf("\n");

        printf("Digite o nome da banda: \n");
        scanf("%s", &CDs[i].nomeBanda);

        printf("Digite a data de lancamento: \n");
        scanf("%i / %i / %i", &CDs[i].lanco.dia, &CDs[i].lanco.mes, &CDs[i].lanco.ano);

        printf("Digite a data de contratacao: \n");
        scanf("%i / %i / %i", &CDs[i].contratou.dia, &CDs[i].contratou.mes, &CDs[i].contratou.ano);

        printf("Digite o valor do CD: \n");
        scanf("%f", &CDs[i].valorCD);

        printf("Digite o numero de membros da banda: \n");
        scanf("%i", &CDs[i].membrosBanda);

        printf("Digite o nome da produtora: \n");
        scanf("%s", CDs[i].produtora);

        printf("---------------------------------------------------------------------------");
        printf("\n");

        getchar();
    }

    for (i = 0 ; i < 10 ; i++) {

        printf("Nome da Banda: %s\n", CDs[i].nomeBanda);
        printf("Data de lancamento: %i / %i / %i\n", CDs[i].lanco.dia, CDs[i].lanco.mes, CDs[i].lanco.ano);
        printf("Data de contratacao: %i / %i / %i\n", CDs[i].contratou.dia, CDs[i].contratou.mes, CDs[i].contratou.ano);
        printf("Valor do CD: R$%.2f\n", CDs[i].valorCD);
        printf("Produtora: %s\n", CDs[i].produtora);
        printf("\n");
    }
getchar();
return 0;

}

