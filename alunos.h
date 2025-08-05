#ifndef ALUNOS_H
#define ALUNOS_H

struct Aluno
{
    char nome[100];
    int qtd_notas;
    double *notas;
    double media;
};

struct AlunosArray
{
    int qtd_alunos;
    int capacidade;
    struct Aluno *alunos;
};

void create_aluno();
void remove_aluno();
void show_alunos();
void check_approved();
void check_repproved();
void edit_aluno();
void free_array();
struct AlunosArray *create_alunos_array();

#endif