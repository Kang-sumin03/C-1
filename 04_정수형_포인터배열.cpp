// 강의자료 9~10쪽
#include <stdio.h>

int main(void)
{
    int a = 10, b = 20, c = 30, d = 40, e = 50;
    int *pa[5] = {&a, &b, &c, &d, &e};
    for (int i = 0; i < 5; i++)
        printf("%d\n", *pa[i]);
    return 0;
}
