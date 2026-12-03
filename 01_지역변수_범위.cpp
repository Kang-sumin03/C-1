// 강의자료 5~9쪽
#include <stdio.h>

int main(void)
{
    int x = 10;
    {
        int x = 20;
        printf("블록 안 x = %d\n", x);
    }
    printf("블록 밖 x = %d\n", x);
    return 0;
}
