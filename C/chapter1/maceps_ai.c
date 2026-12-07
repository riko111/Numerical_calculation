#include <stdio.h>

void maceps(float *epsmac)
{
    /* volatile: レジスタの拡張精度で比較されるのを防ぎ、float に丸めてから比較させる */
    volatile float eps = 1.0f;
    volatile float sum;

    for (;;) {
        sum = 1.0f + eps;
        if (sum <= 1.0f) {
            eps = 2.0f * eps;
            break;
        }
        eps = eps * 0.5f;
    }
    *epsmac = eps;
}

int main(void)
{
    float epsmac;
    maceps(&epsmac);
    printf("%.8E\n", epsmac);
    return 0;
}
