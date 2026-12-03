// 강의자료 54~55쪽
#include <stdlib.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
    // 명령 인수 예: 10
    if (argc != 2) {
        puts("사용 방법: mile2km 거리");
        return 1;
    }
    double mile = atof(argv[1]);
    printf("입력된 거리는 %f km입니다.\n", 1.609 * mile);
    return 0;
}
