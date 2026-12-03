// 강의자료 43~44쪽
#include <stdio.h>

int main(void)
{
    char s[] = "Barking dogs seldom bite.";
    char t[] = "A bad workman blames his tools";
    const char *p = s;
    char *const q = s;

    // p[3] = 'a';  // p를 통해 문자를 바꿀 수 없다.
    p = t;
    q[3] = 'a';
    // q = t;       // q가 가리키는 주소는 바꿀 수 없다.
    puts(p);
    puts(q);
    return 0;
}
