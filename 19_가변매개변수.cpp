// 강의자료 43~44쪽
#include <stdio.h>

#include <stdarg.h>

int sum(int num, ...)
{
    int answer = 0;
    va_list args;
    va_start(args, num);
    for (; num > 0; num--)
        answer += va_arg(args, int);
    va_end(args);
    return answer;
}

int main(void)
{
    printf("합은 %d입니다.\n", sum(4, 4, 3, 2, 1));
    return 0;
}
