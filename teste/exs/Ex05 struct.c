#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char nome[81];
    int mat;
    char end[121];
    char tel[21];
}aluno;

void inicializar(aluno *tab[], int n) {
    int i;
    for (i = 0; i < n ; i++) {
        tab[i] = NULL;
    }
}

void armazenar(aluno *tab[], int pos) {

    tab[pos] = (aluno*) malloc(sizeof(aluno));

    printf("Digite o nome: \n");
    fgets(tab[pos]->nome, 81, stdin);
    tab[pos]->nome[strcspn(tab[pos]->nome, "\n")] = '\0';

    printf("Digite a matricula: \n");
    scanf("%i", &tab[pos]->mat);
    getchar();

    printf("Digite o endereco: \n");
    fgets(tab[pos]->end, 121, stdin);
    tab[pos]->end[strcspn(tab[pos]->end, "\n")] = '\0';

    printf("Digite o telefone: \n");
    fgets(tab[pos]->tel, 21, stdin);
    tab[pos]->tel[strcspn(tab[pos]->tel, "\n")] = '\0';

}

void mostra(aluno *tab[], int pos) {

    if (tab[pos] == NULL) {

        printf("Posicao nao possui dados");

    }else {

        printf("Aluno: %s\n", tab[pos]->nome);
        printf("Matricula: %i\n", tab[pos]->mat);
        printf("Endereco: %s\n", tab[pos]->end);
        printf("Telefone: %s\n", tab[pos]->tel);
    }
}

int main() {
    int n, opcao, pos;

    printf("Digite quantos alunos: \n");
    scanf("%i", &n);

    aluno *tab[n];

    inicializar(tab, n);

    do {
        printf("\n========= MENU =========\n");
        printf("1 - Armazenar Aluno\n");
        printf("2 - Mostrar Aluno\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:

                printf("Digite a posicao: ");
                scanf("%i", &pos);
                getchar();

                if (pos >= 0 && pos < n) {
                    armazenar(tab, pos);
                } else {
                    printf("Posicao invalida");
                }
                break;

            case 2:
                printf("Digite a posicao: ");
                scanf("%i", &pos);
                getchar();

                if (pos >= 0 && pos < n) {

                    mostra(tab, pos);

                }else {

                    printf("posicao invalida");
                }


        }

    }while (opcao != 0);

    return 0;
}