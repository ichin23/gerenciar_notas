#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Digite a quantidade de valores: ");
    scanf("%d", &n);

    int *ptr_nums = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        scanf("%d", (ptr_nums + i));
    }

    int soma = 0;
    double media;
    for (int i = 0; i < n; i++)
    {
        soma += *(ptr_nums + i);
    }
    media = (double)soma / n;

    printf("Média: %.2f\n", media);

    printf("Valores acima da média: ");
    for (int i = 0; i < n; i++)
    {
        if (*(ptr_nums + i) > media)
        {
            printf("%d ", *(ptr_nums + i));
        }
    }
    printf("\n");

    free(ptr_nums);
    return 0;
}