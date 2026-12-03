// 강의자료 50~53쪽
#include <stdio.h>

int main(int argc, char *argv[])
{
    // Visual Studio 디버깅 속성의 '명령 인수' 예: src dst
    for (int i = 0; i < argc; i++)
        printf("명령어 라인에서 %d번째 문자열 = %s\n", i, argv[i]);
    return 0;
}
