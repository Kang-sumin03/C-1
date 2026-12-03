// 강의자료 61~65쪽
#include <stdio.h>

double func(double x)
{
    return x * x * x - x * x + 2;
}

const double EPSILON = 0.0001;

void bisection(double a, double b)
{
    if (func(a) == 0 || func(b) == 0) {
        printf("최종 근 = %f\n", func(a) == 0 ? a : b);
        return;
    }
    if (a >= b || (func(a) < 0) == (func(b) < 0)) {
        puts("양 끝의 함수값 부호가 다른 구간을 입력하세요.");
        return;
    }
    double c = (a + b) / 2;
    while (b - a >= EPSILON) {
        c = (a + b) / 2;
        if (func(c) == 0 || c == a || c == b)
            break;
        if ((func(c) < 0) != (func(a) < 0))
            b = c;
        else
            a = c;
    }
    printf("최종 근 = %f\n", c);
}

int main(void)
{
    bisection(-200, 200);
    return 0;
}
