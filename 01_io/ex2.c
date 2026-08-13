// 2. 형식 지정자를 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("%d\n", 10);
    printf("%d\n", -10);    
    printf("%d + %d = %d\n", 10, 20, 10 + 20);    
    printf("%u\n", -10);
    printf("%o\n", 10);    // 8진수
    printf("%x\n", 10);    // 16진수(소문자)
    printf("%X\n", 10);    // 16진수(대문자)
    printf("%.10f\n", 3.1415926535);    // 16진수
    printf("%c\n", 'A');
    printf("%s\n", "집가고싶다");
    printf("%p\n", main);
    printf("%%\n");
    printf("%c\n", 65); // A
    printf("%c\n", 97); // a
    printf("%c\n", 48); // 0
    printf("%d\n", 'A'); // 65
    printf("%d\n", 'a'); // 97

    printf("%d\n", 'A'+1); // 66
    printf("%c\n", 'A'+1); // B

    printf("%d\n", 'a'-'A');
    return 0;
}