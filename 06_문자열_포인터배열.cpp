// 강의자료 12~13쪽
#include <stdio.h>

int main(void)
{
    const char *fruits[] = {"apple", "blueberry", "orange", "melon"};
    size_t n = sizeof(fruits) / sizeof(fruits[0]);
    for (size_t i = 0; i < n; i++)
        puts(fruits[i]);
    return 0;
}
