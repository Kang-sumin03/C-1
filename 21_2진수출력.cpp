// 강의자료 50~51쪽
#include <stdio.h>

void print_binary(unsigned x)
{
    if (x >= 2)
        print_binary(x / 2);
    printf("%u", x % 2);
}

int main(void)
{
    print_binary(9);
    printf("\n");
    return 0;
}
