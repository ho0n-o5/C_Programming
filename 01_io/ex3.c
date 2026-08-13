// 3. 필드 옵션을 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("1234567890\n");
    printf("%10d\n", 123);
    printf("%-10d\n", 123);

    printf("%10.2f\n", 3.14);
    
    // 반올림
    printf("%10.3f\n", 3.1415);

    printf("%10s\n", "apple");
    printf("%-10s\n", "apple");

    printf("%10s\n", "가나다"); // 한글 한 글자당 3칸 차지
    
    printf("%10s %10s %10s %10s %10s\n", "Kor", "Math", "Eng", "Tot", "Avg");
    printf("%10d %10d %10d %10d %10.2f\n", 100, 92, 91, 100 + 92 + 91, (100 + 92 + 91)/3.0);
    
    printf("%05d\n", 123);

    return 0;
}