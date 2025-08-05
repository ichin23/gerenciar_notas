#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{

    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    size_t qtd_letras = strlen(palavra);

    for (int i = 0; i < qtd_letras / 2; i++)
    {
        if (tolower(palavra[i]) != tolower(palavra[qtd_letras - i - 1]))
        {
            printf("Não é um palíndromo.");
            return 0;
        }
    }
    printf("É um palíndromo.");

    return 0;
}