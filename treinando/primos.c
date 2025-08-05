#include <stdio.h>
#include <math.h>

int ePrimo(int num)
{
    int i = 2;

    while (i <= sqrt(num))
    {
        if (num % i == 0)
        {
            return 0;
        }
        i += 1;
    }
    return 1;
}

int main()
{
    int num;

    printf("Digite um número: ");
    scanf("%d", &num);

    if (num < 2)
    {
        printf("Não existem números primos menores ou iguais a %d.\n", num);
        return 0;
    }

    printf("Números primos até %d: ", num);
    for (int i = 2; i <= num; i++)
    {

        if (ePrimo(i))
        {
            printf("%d ", i);
        }
    }
}