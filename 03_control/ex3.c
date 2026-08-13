#include <stdio.h>

int main(int argc, char const *argv[])
{
    char c;
    printf("문자열 입력 => ");
    scanf(" %c", &c);

    int lower = 0, upper = 0, num = 0;
    while (c != '\n')
    {
        if (c >= 'a' && c <= 'z') lower++;
        else if (c >= 'A' && c <= 'Z') upper++;
        else if (c >= '0' && c <= '9') num++;

        scanf("%c", &c);
    }
    printf("소문자 %d개, 대문자 %d개, 숫자 %d개\n", lower, upper, num);
    
    // 메뉴 선택
    int menu = 0;

    printf("1. 치킨\n");
    printf("2. 피자\n");
    printf("3. 떡볶이\n");
    printf("9. 종료\n");

    int chicken = 0, pizza = 0, tteokbokki = 0;

    while (menu != 9)
    {
        scanf("%d", &menu);
        if (menu == 1) chicken++;
        else if (menu == 2) pizza++;
        else if (menu == 3) tteokbokki++;
    }
    printf("치킨 %d마리, 피자 %d판, 떡볶이 %d통", chicken, pizza, tteokbokki);

    return 0;
}