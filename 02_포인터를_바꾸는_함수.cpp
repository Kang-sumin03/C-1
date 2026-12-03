// 강의자료 6쪽
#include <stdio.h>

void set_pointer(const char **q)
{
    *q = "All that glisters is not gold.";
}

int main(void)
{
    const char *p = NULL;
    set_pointer(&p);
    printf("오늘의 격언: %s\n", p);
    return 0;
}
