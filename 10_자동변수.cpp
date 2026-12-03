// 강의자료 23, 25쪽
#include <stdio.h>

int main(void)
{
    // C++에서 일반 지역 변수는 기본적으로 자동 저장 기간을 가진다.
    int sum = 0;
    for (int i = 0; i < 100; i++)
        sum += i;
    printf("sum = %d\n", sum);
    return 0;
}
