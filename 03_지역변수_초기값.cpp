// 강의자료 11쪽
#include <stdio.h>

int main(void)
{
    int temp;
    // 이 시점에 temp의 값을 읽으면 동작이 정의되지 않는다.
    temp = 0;
    printf("temp = %d\n", temp);
    return 0;
}
