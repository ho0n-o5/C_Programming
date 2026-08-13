// 5. 변수
#include <stdio.h>

void my_func(); // 함수 프로토타입 선언

int global_var; // 전역변수

int main(int argc, char const *argv[])
{
    // 변수 선언 : 자료형 변수형
    int num;
    printf("%d\n", num);
    num = 10;

    int n1, n2 = 10; // 이러면 n2만 초기화
    printf("%d %d\n", n1, n2);
    n1 = n2 = 20; // 이러면 둘다 초기화
    printf("%d %d\n", n1, n2);

    // 지역변수
    int x = 10;
    {
        int y = 20;
        printf("%d %d\n", x, y);
    }
        // printf("%d, %d\n", x, y); 이래하면 에러남

    // 전역변수
    printf("%d\n", global_var);
    my_func();  // 함수 호출
    printf("%d\n", global_var);
    
    // 변수의 범위(Scope)
    int i = 3;
    {
        int i = 5;
        printf("%d\n", i); // 가장 가까운(좁은) 범위의 초기화 우선
    }

    // 식별자
    int score, score2, _score;
        // int 2score; 숫자가 맨 앞에 오면 안됨
    int Int;
        // int int; 예약어는 안됨

    // 상수
    int max_len = 0;
    const int MAX_LEN = 0;
    
    max_len = 10;
        // MAX_LEN = 10; 상수값은 당연히 못바꿈
    
    return 0;
}

void my_func()
{
    printf("%d\n", global_var);
    global_var = 10;
}