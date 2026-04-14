#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    float b1, b2, b3, b4;
} notasS;

typedef struct {
    char nome[100];
    notasS todosBimestres;
} alunosS;

typedef struct {
    alunosS alunos[5]; // 5 alunos por turma
} turma;

void procurar(char nomeProcurado[], turma listaTurmas[]) {
    int i, j, encontrado = 0;
    float media;

    for (i = 0; i < 3; i++) { // 3 turmas
        for (j = 0; j < 5; j++) {
            if (strcmp(listaTurmas[i].alunos[j].nome, nomeProcurado) == 0) {
                printf("\n--- Aluno Encontrado! ---\n");
                printf("Turma %i - Aluno %i\n", i + 1, j + 1);

                // Cálculo da média das 4 notas bimestrais
                media = (listaTurmas[i].alunos[j].todosBimestres.b1 +
                         listaTurmas[i].alunos[j].todosBimestres.b2 +
                         listaTurmas[i].alunos[j].todosBimestres.b3 +
                         listaTurmas[i].alunos[j].todosBimestres.b4) / 4.0;

                printf("Media: %.2f\n", media);
                encontrado = 1;
            }
        }
    }

    if (encontrado == 0) {
        printf("Aluno nao encontrado.\n");
    }
}

void excluir(char nomeProcurado[], turma listaTurma[]) {
    int i, j, encontrado = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) { // CORRIGIDO: j++ em vez de i++
            if (strcmp(listaTurma[i].alunos[j].nome, nomeProcurado) == 0) {
                // Para excluir, limpamos o campo nome [cite: 811, 812]
                strcpy(listaTurma[i].alunos[j].nome, "");

                listaTurma[i].alunos[j].todosBimestres.b1 = 0;
                listaTurma[i].alunos[j].todosBimestres.b2 = 0;
                listaTurma[i].alunos[j].todosBimestres.b3 = 0;
                listaTurma[i].alunos[j].todosBimestres.b4 = 0;

                printf("Aluno excluido com sucesso.\n");
                encontrado = 1;
                return;
            }
        }
    }

    if (encontrado == 0) {
        printf("Aluno nao encontrado para exclusao.\n");
    }
}

int main() {
    turma listaTurmas[3];
    int i, j, opcao;
    char busca[100];

    // --- LEITURA DOS DADOS (3 turmas de 5 alunos) ---
    for (i = 0; i < 3; i++) {
        printf("\n>>> TURMA %d <<<\n", i + 1);
        for (j = 0; j < 5; j++) {
            printf("Nome do aluno %d: ", j + 1);
            fgets(listaTurmas[i].alunos[j].nome, 100, stdin);
            listaTurmas[i].alunos[j].nome[strcspn(listaTurmas[i].alunos[j].nome, "\n")] = '\0';

            printf("Digite as 4 notas (ex: 7.5 8.0 6.0 9.5): ");
            scanf("%f %f %f %f",
                &listaTurmas[i].alunos[j].todosBimestres.b1,
                &listaTurmas[i].alunos[j].todosBimestres.b2,
                &listaTurmas[i].alunos[j].todosBimestres.b3,
                &listaTurmas[i].alunos[j].todosBimestres.b4);
            getchar(); // Limpa o buffer
        }
    }

    // --- MENU ---
    do {
        printf("\n========= MENU =========\n");
        printf("1 - Procurar Aluno\n");
        printf("2 - Excluir Aluno\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar();

        if (opcao == 1) {
            printf("Nome para busca: ");
            fgets(busca, 100, stdin);
            busca[strcspn(busca, "\n")] = '\0';
            procurar(busca, listaTurmas);
        }
        else if (opcao == 2) {
            printf("Nome para excluir: ");
            fgets(busca, 100, stdin);
            busca[strcspn(busca, "\n")] = '\0';
            excluir(busca, listaTurmas);
        }

    } while (opcao != 0);

    return 0;
}