// 4. 1차원 배열 - 응용
#include <stdio.h>

int memo[101] = {0};        // 메모이제이션 = 한번 계산한건 계산 ㄴ

int main(int argc, char const *argv[])
{
    int n = 5;
    // 피보나치 수열
    // 0 1 1 2 3 5 8 ..
    // f(0) = 0, f(1) = 1
    // f(n) = f(n - 1) + f(n - 2)
    printf("%d\n", fibo(n));

    return 0;
}

int fibo(int n)
{
    if (n <= 1) return n;
    return fibo(n - 1) + fibo(n - 2);
}

int fibo2(int n)
{
    if (n <= 1) return n;
}
