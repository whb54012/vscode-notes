#include <stdio.h>

int main(void)
{
    int a[2][3], b[3][2];

    printf("Enter 6 integers (2 rows x 3 cols):\n");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            b[j][i] = a[i][j];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) printf("%5d", b[i][j]);
        printf("\n");
    }
    return 0;
}