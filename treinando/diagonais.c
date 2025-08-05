#include <stdio.h>

int main()
{
    int n;
    printf("Digite a ordem da matriz: ");
    scanf("%d", &n);
    int matriz[n][n];

    printf("Digite os elementos da matriz (linha por linha):\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matriz[i][j]);
        }
    }
    int digPrinc = 0, digSec = 0;

    for (int i = 0; i < n; i++)
    {
        digPrinc += matriz[i][i];
        digSec += matriz[i][n - i - 1];
    }

    printf("Soma da diagonal principal: %d\n", digPrinc);
    printf("Soma da diagonal secundária: %d\n", digSec);
}