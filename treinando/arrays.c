#include <stdio.h>

int checkNumInArray(int *array, int j, int num)
{
    for (int k = 0; k < j; k++)
    {
        if (array[k] == num)
        {
            return 0;
        }
    }
    return 1;
}

int countNumsInArray(int *array, int n, int num)
{
    int soma = 0;
    for (int i = 0; i < n; i++)
    {
        if (array[i] == num)
        {
            soma += 1;
        }
    }
    return soma;
}

int main()
{
    int n;

    printf("Quantos números? ");
    scanf("%d", &n);

    int nums[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", nums + i);
    }

    int passados[n];
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        if (checkNumInArray(passados, j, nums[i]))
        {
            passados[j] = nums[i];
            j++;

            int qtd = countNumsInArray(nums, n, nums[i]);

            if (qtd == 1)
                printf("Número %d apareceu 1 vez\n", nums[i]);
            else
                printf("Número %d apareceu %d vezes\n", nums[i], qtd);
            ;
        }
    }
}