// 강의자료 18~22쪽
#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x - y;
}

int main(void)
{
    int (*pf)(int, int);
    pf = add;
    printf("10+20은 %d\n", pf(10, 20));
    pf = sub;
    printf("10-20은 %d\n", pf(10, 20));
    return 0;
}
