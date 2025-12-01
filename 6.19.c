#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h> 

#define ROLLS 36000
#define ARRAY_SIZE 13
int main(void)
{
    int counts[ARRAY_SIZE] = { 0 };

    int dice1, dice2, sum;
    int i;

    srand(time(0));

    printf("模擬投擲兩個骰子 %d 次...\n\n", ROLLS);

    for (i = 0; i < ROLLS; i++)
    {
        dice1 = rand() % 6 + 1;

        dice2 = rand() % 6 + 1;

        sum = dice1 + dice2;

        counts[sum]++;
    }

    printf("點數總和 | 出現次數 | 預期次數 (理論值)\n");
    printf("---------|----------|----------------------\n");

    for (i = 2; i < ARRAY_SIZE; i++)
    {
        int combinations;

        if (i <= 7)
        {
            combinations = i - 1;
        }
        else
        {
            combinations = 13 - i;
        }

        double expected_count = (double)ROLLS * ((double)combinations / 36.0);

        printf("%8d | %8d | %8.2f\n",
            i, counts[i], expected_count);
    }

    printf("\n--- 結果合理性判斷 ---\n");

    double expected_7_ratio = 6.0 / 36.0;
    double expected_7_count = ROLLS * expected_7_ratio;

    double deviation = fabs(counts[7] - expected_7_count);
    double tolerance = expected_7_count * 0.015; 

    printf("總和為 7 點 (最常出現) 的理論次數為: %.2f\n", expected_7_count);
    printf("實際出現次數為: %d\n", counts[7]);

    if (deviation <= tolerance)
    {
        printf("判斷：實際結果 (7 點次數) 與理論預期非常接近，結果合理。\n");
    }
    else
    {
        printf("判斷：實際結果 (7 點次數) 與理論預期略有偏差。\n");
    }

    printf("\n總和為 2 點的次數: %d (理論值: %.2f)\n", counts[2], (double)ROLLS * (1.0 / 36.0));
    printf("總和為 12 點的次數: %d (理論值: %.2f)\n", counts[12], (double)ROLLS * (1.0 / 36.0));

    printf("\n請按任意鍵繼續 . . . ");
    system("pause");
    return 0;
}