// 강의자료 66쪽
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

double a3, a2, a1, a0;

double cubic(double x)
{
    return ((a3 * x + a2) * x + a1) * x + a0;
}

const double EPSILON = 0.0001;

void bisection(double (*func)(double), double a, double b)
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
    double left, right;
    printf("3차항부터 상수항까지 계수 4개를 입력하세요: ");
    if (scanf("%lf%lf%lf%lf", &a3, &a2, &a1, &a0) != 4)
        return 1;
    printf("근을 찾을 구간의 왼쪽 끝과 오른쪽 끝을 입력하세요: ");
    if (scanf("%lf%lf", &left, &right) != 2)
        return 1;
    bisection(cubic, left, right);
    return 0;
}
