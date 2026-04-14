#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    int dia, mes, ano;
}lancS;

typedef struct {
    int dia, mes, ano;
}contrS;

typedef struct {
    char nomeBanda[100], nomeProdutora[100];
    int membrosBanda;
    float valorCD;
    lancS lancamento;
    contrS contratacao;
}cdS;

int main() {
    int n, i;

    printf("Digite o numero de bandas: ");
    scanf("%i", &n);
    getchar();

    cdS *cd = (cdS *) malloc(n * sizeof(cdS));

    if (cd == NULL) return 1;

    for (i = 0 ; i < n ; i++) {

        printf("\n");

        printf("CD %i\n", i + 1);

        printf("Digite o nome da banda: \n");
        fgets(cd[i].nomeBanda, 100, stdin);
        cd[i].nomeBanda[strcspn(cd[i].nomeBanda, "\n")] = '\0';

        printf("Digite a data de lancamento: \n");
        scanf("%i/%i/%i", &cd[i].lancamento.dia, &cd[i].lancamento.mes, &cd[i].lancamento.ano);
        getchar();

        printf("Digite a data de contratacao: \n");
        scanf("%i/%i/%i", &cd[i].contratacao.dia, &cd[i].contratacao.mes, &cd[i].contratacao.ano);
        getchar();

        printf("Digite quantos membros a banda tem: \n");
        scanf("%i", &cd[i].membrosBanda);
        getchar();

        printf("Digite o nome da produtora: \n");
        fgets(cd[i].nomeProdutora, 100, stdin);
        cd[i].nomeProdutora[strcspn(cd[i].nomeProdutora, "\n")] = '\0';

        printf("----------------------------------------------------------------------------\n");
    }

    for (i = 0 ; i < n ; i++) {

        printf("CD %i\n", i + 1);
        printf("Nome da banda: %s\n", cd[i].nomeBanda);
        printf("Data de lancamento: %i/%i/%i\n", cd[i].lancamento.dia, cd[i].lancamento.mes, cd[i].lancamento.ano);
        printf("Data de contratacao: %i/%i/%i\n", cd[i].contratacao.dia, cd[i].contratacao.mes, cd[i].contratacao.ano);
        printf("Membros da banda: %i\n", cd[i].membrosBanda);
        printf("Nome da produtora: %s\n", cd[i].nomeProdutora);
        printf("\n");

    }

    free(cd);

}