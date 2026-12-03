// 강의자료 24쪽
#include <stdio.h>

void sub(void)
{
    static int scount = 0;
    int acount = 0;
    printf("scount = %d\tacount = %d\n", scount, acount);
    scount++;
    acount++;
}

int main(void)
{
    sub();
    sub();
    sub();
    return 0;
}
