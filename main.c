#include <stdio.h>

/* 組み合わせの数 nCr を再帰で求める関数 */
int calc_combination(int total_count, int select_count)
{
    if (select_count == 0 || select_count == total_count)
    {
        return 1;
    }
    return calc_combination(total_count - 1, select_count - 1)
         + calc_combination(total_count - 1, select_count);
}

int main(void)
{
    int input_n = 0;
    int input_r = 0;

    /* 標準入力から n と r を空白区切りで読み込む */
    if (scanf("%d %d", &input_n, &input_r) != 2)
    {
        return 0;
    }

    printf("%d\n", calc_combination(input_n, input_r));
    return 0;
}