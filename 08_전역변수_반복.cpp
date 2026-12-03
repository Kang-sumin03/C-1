// 강의자료 17쪽
#include <stdio.h>

int x;

void sub(void)
{
    for (x = 0; x < 10; x++)
        printf("*");
}

int main(void)
{
    for (x = 0; x < 10; x++)
        sub();
    printf("\n");
    return 0;
}
