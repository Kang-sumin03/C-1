// 강의자료 15~16쪽
#include <stdio.h>

int main(void)
{
    int a[5] = {1, 2, 3, 4, 5};
    int (*pa)[5] = &a;
    for (int i = 0; i < 5; i++)
        printf("%d\n", (*pa)[i]);
    return 0;
}
