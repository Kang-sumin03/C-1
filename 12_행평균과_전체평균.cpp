// 강의자료 40~41쪽
#include <stdio.h>

const int ROWS = 3;
const int COLS = 3;

double get_row_avg(int m[][COLS], int r)
{
    const int *p = m[r];
    const int *endp = p + COLS;
    double sum = 0.0;
    while (p < endp)
        sum += *p++;
    return sum / COLS;
}

double get_total_avg(int m[][COLS])
{
    double sum = 0.0;
    for (int r = 0; r < ROWS; r++) {
        const int *p = m[r];
        const int *endp = p + COLS;
        while (p < endp)
            sum += *p++;
    }
    return sum / (ROWS * COLS);
}

int main(void)
{
    int m[3][3] = {{10, 20, 30}, {40, 50, 60}, {70, 80, 90}};
    for (int r = 0; r < ROWS; r++)
        printf("%d행 평균 = %.1f\n", r + 1, get_row_avg(m, r));
    printf("전체 평균 = %.1f\n", get_total_avg(m));
    return 0;
}
