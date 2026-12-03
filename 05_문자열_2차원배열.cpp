// 강의자료 11쪽
#include <stdio.h>

int main(void)
{
    char fruits[4][10] = {"apple", "blueberry", "orange", "melon"};
    for (int i = 0; i < 4; i++)
        puts(fruits[i]);
    return 0;
}
