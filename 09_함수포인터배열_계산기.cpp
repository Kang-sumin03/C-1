// 강의자료 23~28쪽
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int sub(int x, int y)
{
    return x - y;
}

int mul(int x, int y)
{
    return x * y;
}

int divide(int x, int y)
{
    return x / y;
}

void menu(void)
{
    puts("=====================");
    puts("0. 덧셈\n1. 뺄셈\n2. 곱셈\n3. 나눗셈\n4. 종료");
    puts("=====================");
}

int main(void)
{
    int (*pf[4])(int, int) = {add, sub, mul, divide};
    while (1) {
        int choice, x, y;
        menu();
        printf("메뉴를 선택하시오: ");
        if (scanf("%d", &choice) != 1 || choice < 0 || choice >= 4)
            break;
        printf("2개의 정수를 입력하시오: ");
        if (scanf("%d%d", &x, &y) != 2)
            break;
        if (choice == 3 && y == 0) {
            puts("0으로 나눌 수 없습니다.");
            continue;
        }
        printf("연산 결과 = %d\n", pf[choice](x, y));
    }
    return 0;
}
