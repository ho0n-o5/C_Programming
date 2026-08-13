// 2. 조건문 - switch~case
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int score = 77;
    char grade;
    switch (score / 10)
    {
    case 10: case 9:
        grade = 'A';
        break;
    case 8:
        grade = 'B';
        break;
    case 7:
        grade = 'C';
        break;
    case 6:
        grade = 'D';
        break;
    default:
        grade = 'F';    
        break;
    }
    printf("%c\n", grade);
    return 0;
}
