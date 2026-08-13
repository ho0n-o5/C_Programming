// 1. 기본 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("학번: 1624\n이름: 조경훈\n");

    //이스케이프 문자
    printf("12345678901234567890\n");
    printf("a\tb\tc\n");
    printf("aa\tbb\tcc\n");
    printf("학번: '1624'\n이름: \"조경훈\"\n");
    printf("학번: \\1624\\\n");
    return 0;
}