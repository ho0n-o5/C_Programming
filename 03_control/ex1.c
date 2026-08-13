// 1. 조건문 - if문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num = 3;

    if (num > 1 && num < 5)
    {
        printf("실행됨\n");
    }

    if (num % 2 == 0)
    {
        printf("짝수\n");
    }
    else
    {
        printf("홀수\n");
    }

    int a = 10, b = 20;
    if (a > b)
    {
        printf("a\n");
    }
    else if (b > a)
    {
        printf("b\n");
    }
    else
    {
        printf("같은 값\n");
    }

    int score;
    scanf("%d", &score);
    char grade;
    if (score >= 60)
    {
        if (score >= 70)
        {
            if (score >= 80)
            {
                if (score >= 90)
                {
                    grade = 'A';
                }
                else
                {
                    grade = 'B';
                }
            }
            else
            {
                grade = 'C';
            }
        }
        else
        {
            grade = 'D';
        }
    }
    else
    {
        grade = 'F';
    }
    printf("%c", grade);

    

    return 0;
}
