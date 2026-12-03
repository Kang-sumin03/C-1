// 강의자료 57~59쪽
#include <stdlib.h>
#include <stdio.h>

int compare(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void)
{
    int values[] = {98, 23, 99, 37, 16};
    size_t n = sizeof(values) / sizeof(values[0]);
    qsort(values, n, sizeof(values[0]), compare);
    printf("정렬한 후 배열:");
    for (size_t i = 0; i < n; i++)
        printf(" %d", values[i]);
    printf("\n");
    return 0;
}
