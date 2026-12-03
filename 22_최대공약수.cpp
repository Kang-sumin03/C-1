// 강의자료 52~53쪽
#include <stdio.h>

int gcd(int x, int y)
{
    if (y == 0)
        return x;
    return gcd(y, x % y);
}

int main(void)
{
    printf("%d\n", gcd(30, 20));
    return 0;
}
