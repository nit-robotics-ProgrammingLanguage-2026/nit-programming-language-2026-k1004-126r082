
#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int row;
    int column;

    // 3行3列の行列に9個の整数を読み込む
    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
        {
            if (scanf("%d", &matrix[row][column]) != 1)
            {
                return 0;
            }
        }
    }

    // 行と列を入れ替えて転置行列を表示する
    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
        {
            printf("%d", matrix[column][row]);

            if (column < 2)
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
