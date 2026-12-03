// 강의자료 12쪽
#include <stdio.h>

int inc(int counter)
{
    counter++;
    return counter;
}

int main(void)
{
    int i = 10;
    printf("inc(i) = %d\n", inc(i));
    printf("i = %d\n", i);
    return 0;
}
