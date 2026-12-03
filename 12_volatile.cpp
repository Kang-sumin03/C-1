// 강의자료 26쪽
#include <stdio.h>

volatile int io_port;

// 실물 장치 대신 세 번째 확인에서 장치가 255를 기록하는 상황을 재현한다.
void wait_for_device(void)
{
    io_port = 0;
    int checks = 0;
    while (io_port != 255) {
        if (++checks == 3)
            io_port = 255;
    }
}

int main(void)
{
    wait_for_device();
    printf("io_port = %d\n", io_port);
    return 0;
}
