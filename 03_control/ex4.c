#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[])
{
    // 메뉴 선택
    int menu = 0;

    printf("1. 치킨\n");
    printf("2. 피자\n");
    printf("3. 떡볶이\n");
    printf("9. 종료\n");

    int chicken = 0, pizza = 0, tteokbokki = 0;

    do
    {
        scanf("%d", &menu);
        if (menu == 1) chicken++;
        else if (menu == 2) pizza++;
        else if (menu == 3) tteokbokki++;
    } while (menu != 9);
    
    printf("치킨 %d마리, 피자 %d판, 떡볶이 %d통\n", chicken, pizza, tteokbokki);

    // 숫자 맞추기 게임
    int answer, guess, count = 0;
    srand(time(NULL)); // 시드값으로 다른 값을 줘야 랜덤값이 시행마다 다르니, 1970.1.1부터 지나온 초를 return해주는 time을 이용

    // for (int i = 0; i < 5; i++) {    
    //     answer = rand() % 10 + 1;    // 1~10 랜덤값
    //     printf("%d\n", answer);
    // }

    answer = rand() % 100 + 1;

    do
    {
        printf("숫자 입력 => ");
        scanf("%d", &guess);

        if (guess < answer) {
            printf("Up\n");
            count++;
        }
        else if (guess > answer) {
            printf("Down\n");
            count++;
        }
        else
            printf("정답입니다\n");
    } while (guess != answer && count != 5);
    if (count = 5)
    {
        printf("다음 기회에~");
    }

    return 0;
}
