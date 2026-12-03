// 강의자료 46~49쪽
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

long long factorial(int n)
{
    printf("factorial(%d)\n", n);
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main(void)
{
    int n;
    printf("정수를 입력하시오(0~20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20)
        return 1;
    long long result = factorial(n);
    printf("%d!은 %lld입니다.\n", n, result);
    return 0;
}
