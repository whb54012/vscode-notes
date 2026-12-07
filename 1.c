#include <stdio.h>

int main(void)
{
    double x, min;
    printf("Enter 10 real numbers: ");
    for (int i = 0; i < 10; i++) {
        if (scanf("%lf", &x) != 1) {          /* 读失败就报错，别让脏值混进来 */
            printf("\ninput error at No.%d\n", i + 1);
            return 1;
        }
        if (i == 0 || x < min) min = x;
    }
    printf("min = %.6g\n", min);
    return 0;
}