// 2. 배열과 포인터
#include <stdio.h>

void printArr(int *);

int main(int argc, char const *argv[])
{
    int a[3] = {1, 2, 3};

    printf("%p, %p, %p\n", a, a + 1, a + 2);
    printf("%p, %p, %p\n", &a[0], &a[1], &a[2]);

    // 간접 참조 연산자
    printf("%d, %d, %d\n", *a, *(a + 1), *(a + 2));
    printf("%d, %d, %d\n", a[0], a[1], a[2]);

    // a[1] = *(a + 1) = *(1 + a) = 1[a]
    printf("%d, %d, %d\n", 0[a], 1[a], 2[a]);

    // 포인터 변수
    int *p = a;

    printf("%d, %d, %d\n", p[0], p[1], p[2]);



    return 0;
}

void printArr(int *p)
{
    for (int i = 0; i < 3; i++)
    {
        printf("%d\n", p[i]);
    }
}