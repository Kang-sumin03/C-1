// 강의자료 29~32쪽
#include <math.h>
#include <stdio.h>

double f1(double k)
{
    return 1.0 / k;
}

double f2(double k)
{
    return cos(k);
}

double formula(double (*pf)(double), int n)
{
    double sum = 0.0;
    for (int i = 1; i < n; i++) {
        double value = pf(i);
        sum += value * value + value + 1;
    }
    return sum;
}

int main(void)
{
    printf("%f\n", formula(f1, 10));
    printf("%f\n", formula(f2, 10));
    return 0;
}
