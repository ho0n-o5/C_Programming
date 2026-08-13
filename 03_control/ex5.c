// 5. 반복문 - for문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 구구단 출력
    for (int a = 2; a < 10; a++)
    {
        for (int b = 1; b < 10; b++)
        {
            printf("%d * %d = %2d\n", a, b, a*b);
        }
        printf("\n");
    }
    
    // 각 자릿수의 합
    // 12345 -> 1+2+3+4+5 = 15
    int num, sum = 0;
    printf("숫자 입력 => ");
    scanf("%d", &num);
    for ( ; num > 0; num /= 10)
    {
        sum += num % 10;
    }
    printf("%d\n", sum);    

    // 별표 삼각형 출력1
    for (int t1 = 1; t1 < 6; t1++)
    {
        for (int t2 = 0; t2 < t1; t2++)
        {
           printf("*");
        }
        printf("\n");
    }
    
    // 별표 삼각형 출력2
    printf("\n");
    for (int t1 = 1; t1 < 6; t1++)
    {
        for (int t2 = 0; t2 < 6-t1; t2++)
        {
           printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력3
    printf("\n");
    for (int t1 = 1; t1 < 6; t1++)
    {
        for (int t2 = 0; t2 < 5-t1; t2++)
        {
           printf(" ");
        }
        for (int t2 = 0; t2 < t1; t2++)
        {
           printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력4
    printf("\n");
    for (int t1 = 1; t1 < 6; t1++)
    {
        for (int t2 = 0; t2 < 5-t1; t2++)
        {
           printf(" ");
        }
        for (int t2 = 0; t2 < 2*t1-1; t2++)
        {
           printf("*");
        }
        printf("\n");
    }
    
    return 0;
}
