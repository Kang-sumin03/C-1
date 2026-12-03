// 강의자료 46~48쪽
#include <stdio.h>

void memzero(void *ptr, size_t len)
{
    unsigned char *p = (unsigned char *)ptr;
    while (len > 0) {
        *p++ = 0;  // 한 바이트를 지운 뒤 다음 주소로 이동한다.
        len--;
    }
}

int main(void)
{
    char a[10] = "abcdefghi";
    int b[10] = {1, 2, 3};
    double c[10] = {1.5, 2.5};
    memzero(a, sizeof(a));
    memzero(b, sizeof(b));
    memzero(c, sizeof(c));
    printf("a[1] = %d, b[1] = %d, c[1] = %.1f\n", a[1], b[1], c[1]);
    return 0;
}
