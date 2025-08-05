#include "alunos.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct AlunosArray *alunos;

static void resize_array_alunos(int new_size);

static double calculate_media(struct Aluno *aluno)
{
    double soma = 0;
    for (int i = 0; i < aluno->qtd_notas; i++)
    {
        soma += aluno->notas[i];
    }
    return soma / aluno->qtd_notas;
}

void create_aluno()
{
    if (alunos->capacidade == alunos->qtd_alunos + 1)
    {
        resize_array_alunos(alunos->capacidade * 2);
    }
    struct Aluno *aluno = &alunos->alunos[alunos->qtd_alunos];
    system("clear");
    printf("Digite o nome: ");
    fgets(aluno->nome, sizeof(aluno->nome), stdin);
    aluno->nome[strcspn(aluno->nome, "\n")] = 0;

    printf("Quantidade de notas: ");
    scanf("%d", &aluno->qtd_notas);
    getchar(); // limpar \n

    aluno->notas = malloc(aluno->qtd_notas * sizeof(double));
    if (aluno->notas == NULL)
    {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }

    printf("Digite as notas: ");
    for (int i = 0; i < aluno->qtd_notas; i++)
    {
        scanf("%lf", &aluno->notas[i]);
    }
    getchar();

    aluno->media = calculate_media(aluno);
    alunos->qtd_alunos += 1;
}

void remove_aluno()
{
    system("clear");
    printf("Remover Aluno\n");
    show_alunos();
    printf("\n\nDigite o número do aluno: ");
    int aluno_pos;
    scanf("%d", &aluno_pos);
    aluno_pos -= 1;

    if (alunos->qtd_alunos - 1 < alunos->capacidade / 2)
    {
        resize_array_alunos(alunos->capacidade / 2);
    }

    struct Aluno *new_array = malloc(alunos->capacidade * sizeof(struct Aluno));
    for (int i = 0; i < alunos->qtd_alunos; i++)
    {
        if (i == aluno_pos)
            continue;

        if (i > aluno_pos)
        {
            new_array[i - 1] = alunos->alunos[i];
        }
        else
        {
            new_array[i] = alunos->alunos[i];
        }
    }
    free(alunos->alunos);
    alunos->alunos = new_array;
    alunos->qtd_alunos -= 1;
}

void edit_aluno()
{
    int option;
    struct Aluno *aluno;
    do
    {
        system("clear");
        printf("---Editar Aluno---\n");
        show_alunos();
        printf("\n(0) - Voltar");
        printf("\n\nDigite o número do aluno: ");
        int aluno_pos;
        scanf("%d", &aluno_pos);
        getchar();
        if (aluno_pos == 0)
            break;
        aluno_pos -= 1;

        aluno = &alunos->alunos[aluno_pos];

        system("clear");
        printf("(1) Nome: %s\n", aluno->nome);
        printf("(2) Notas: ");
        for (int i = 0; i < aluno->qtd_notas; i++)
        {
            printf("%.1lf ", aluno->notas[i]);
        }
        printf("\n\nO que deseja editar?(num): ");
        scanf("%d", &option);
        getchar();

        switch (option)
        {
        case 1:
            editar_nome(aluno);
            break;
        case 2:
            editar_notas(aluno);
            break;
        default:
            break;
        }
    } while (option != 0);
}

static void editar_nomes(struct Aluno *aluno)
{
    system("clear");
    printf("Editando %s\n\n", aluno->nome);
    printf("Digite o novo nome: ");
    fgets(aluno->nome, sizeof(aluno->nome), stdin);
    aluno->nome[strcspn(aluno->nome, "\n")] = 0;
}

static void editar_notas(struct Aluno *aluno)
{
    system("clear");
    printf("Editando %s\n\n", aluno->nome);
    printf("Quantidade de notas: ");
    scanf("%d", &aluno->qtd_notas);
    getchar(); // limpar \n

    free(aluno->notas);
    aluno->notas = malloc(aluno->qtd_notas * sizeof(double));
    if (aluno->notas == NULL)
    {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }

    printf("Digite as notas: ");
    for (int i = 0; i < aluno->qtd_notas; i++)
    {
        scanf("%lf", &aluno->notas[i]);
    }
    getchar();
    aluno->media = calculate_media(aluno);
}

void show_alunos()
{
    system("clear");
    printf("\n\nListagem Alunos:\n\n");
    for (int i = 0; i < alunos->qtd_alunos; i++)
    {
        printf("(%d) %s - Média: %.2lf\n", i + 1, alunos->alunos[i].nome, alunos->alunos[i].media);
    }
}

void check_approved()
{
    system("clear");
    printf("\n\nAlunos aprovados (média >= 7.0):\n\n");
    for (int i = 0; i < alunos->qtd_alunos; i++)
    {
        if (alunos->alunos[i].media >= 7)
        {
            printf("%s - Média: %.2lf\n", alunos->alunos[i].nome, alunos->alunos[i].media);
        }
    }
}

void check_repproved()
{
    system("clear");
    printf("\n\nAlunos Reprovados (média < 7.0):\n\n");
    for (int i = 0; i < alunos->qtd_alunos; i++)
    {
        if (alunos->alunos[i].media < 7)
        {
            printf("%s - Média: %.2lf\n", alunos->alunos[i].nome, alunos->alunos[i].media);
        }
    }
}

static void resize_array_alunos(int new_size)
{
    alunos->alunos = realloc(alunos->alunos, new_size);
    alunos->capacidade = new_size;
}

struct AlunosArray *create_alunos_array()
{
    alunos = malloc(sizeof(struct AlunosArray));

    if (alunos == NULL)
    {
        fprintf(stderr, "Erro de alocação!\n");
        return NULL;
    }
    alunos->alunos = malloc(2 * sizeof(struct Aluno));
    alunos->capacidade = 2;
    alunos->qtd_alunos = 0;
    printf("LOG: created alunos");
    return alunos;
}

void free_array()
{
    for (int i = 0; i < alunos->qtd_alunos; i++)
    {
        free(alunos->alunos[i].notas);
    }
    free(alunos->alunos);
    free(alunos);
}