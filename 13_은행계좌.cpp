// 강의자료 28~30쪽
#include <stdio.h>

void save(int amount)
{
    static long balance = 0;
    balance += amount;
    if (amount >= 0)
        printf("%d\t\t%ld\n", amount, balance);
    else
        printf("\t%lld\t%ld\n", -(long long)amount, balance);
}

int main(void)
{
    printf("==============================\n");
    printf("입금\t출금\t잔고\n");
    printf("==============================\n");
    save(10000);
    save(50000);
    save(-10000);
    save(30000);
    printf("==============================\n");
    return 0;
}
