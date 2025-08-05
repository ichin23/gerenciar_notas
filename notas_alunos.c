#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "alunos.h"

int main()
{

    int selected_option = -1;
    // printf("Quantidade de alunos: ");
    // scanf("%d", &qtd_alunos);
    // getchar();

    // struct Aluno *alunos = malloc(qtd_alunos * sizeof(struct Aluno));
    struct AlunosArray *alunos = create_alunos_array();
    if (alunos == NULL)
    {
        printf("Erro ao alocar memória.\n");
        return 1;
    }

    do
    {
        system("clear");
        printf("LOG Alunos:\nCapacidade: %d\nQtd: %d\n\n", alunos->capacidade, alunos->qtd_alunos);
        printf("---Alunos Manager---\n");
        printf("Selecione uma opção:\n");
        printf("(1) - Adicionar Aluno\n");
        printf("(2) - Remover aluno\n");
        printf("(3) - Ver alunos\n");
        printf("(4) - Ver Aprovados\n");
        printf("(5) - Ver Reprovados\n");
        printf("(6) - Editar Aluno\n");
        printf("(0) - Sair\n");
        printf("Digite a opção: ");
        scanf("%d", &selected_option);
        getchar();

        switch (selected_option)
        {
        case 1:
            create_aluno();
            break;
        case 2:
            remove_aluno();
            break;
        case 3:
            show_alunos();
            printf("(Qualquer tecla) - Voltar");
            getchar();
            break;
        case 4:
            check_approved();
            printf("(Qualquer tecla) - Voltar");
            getchar();
            break;
        case 5:
            check_repproved();
            printf("(Qualquer tecla) - Voltar");
            getchar();
            break;
        case 6:
            edit_aluno();
            break;
        }
    } while (selected_option != 0);

    free_array();
    return 0;
}
