// 강의자료 60쪽
#include <stdlib.h>
#include <stdio.h>

struct Student {
    int age, grade;
    char name[20];
};

int comparator(const void *p, const void *q)
{
    int l = ((const Student *)p)->grade;
    int r = ((const Student *)q)->grade;
    return (l > r) - (l < r);
}

int main(void)
{
    Student students[] = {{20, 90, "Kim"}, {21, 75, "Lee"}, {20, 85, "Park"}};
    qsort(students, 3, sizeof(students[0]), comparator);
    for (int i = 0; i < 3; i++)
        printf("%s %d\n", students[i].name, students[i].grade);
    return 0;
}
