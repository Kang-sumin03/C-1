// 강의자료 15쪽
#include <stdio.h>

int A;
int B;

int add(void)
{
    return A + B;
}

int main(void)
{
    A = 5;
    B = 7;
    printf("%d + %d = %d\n", A, B, add());
    return 0;
}
