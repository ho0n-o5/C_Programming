#include <stdio.h>

void swap(int *, int *);
int *func();

int main(int argc, char const *argv[])
{
    char c = 'A';
    int i = 10;
    double d = 3.14;

    printf("%p, %d\n", &c, sizeof(&c));
    printf("%p, %d\n", &i, sizeof(&i));
    printf("%p, %d\n", &d, sizeof(&d));

    // 포인터 변수
    char *pc = &c;
    int *pi = &i;
    double *pd = &d;

    // 간접 참조 연산자 (*)
    printf("%c, %c\n", c, *pc);
    printf("%d, %d\n", i, *pi);
    printf("%f, %f\n", d, *pd);
    
    *pi = 20;
    printf("%d, %d\n", i, *pi);

    (*pi)++;
    printf("%d, %d\n", i, *pi);

    // swap
    int a = 2, b = 3;
    swap(&a, &b);
    printf("%d, %d\n", a, b);

    // 포인터 연산
    printf("%p\n", &i);
    printf("%p\n", &i + 1);
    printf("%p\n", &i + 2);
    // ++&i; 불가능

    printf("%p\n", pi);
    printf("%p\n", pi + 1);
    printf("%p\n", pi + 2);
    pi++; // 가능

    // 포인터를 리턴하는 함수
    int *p = func();
    printf("%d\n", *p);

    return 0;
}

int *func()
{
    int a = 10;
    return &a;
}

void swap(int *pa, int *pb)
{
    int temp;
    temp = *pa;
    *pa = *pb;
    *pb = temp;
}