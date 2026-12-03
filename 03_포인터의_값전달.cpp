// 강의자료 7쪽
#include <stdio.h>

void set_pointer(const char *q)
{
    q = "All that glisters is not gold.";
    printf("함수 안 q: %s\n", q);
}

int main(void)
{
    const char *p = "original";
    set_pointer(p);  // q는 p를 복사한 지역 변수이다.
    printf("호출 후 p: %s\n", p);
    return 0;
}
