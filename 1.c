#include <stdio.h>

int main(void)
{
    double x, min;
    printf("请输入 10 个实数（空格或回车分隔）：\n");

    for (int i = 0; i < 10; i++) {
        scanf("%lf", &x);
        if (i == 0 || x < min)   // 第一个数先当最小值
            min = x;
    }

    printf("最小值是：%g\n", min);
    return 0;
}