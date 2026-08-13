// 3. 재귀함수
#include <stdio.h>

int gcd(int a, int b);
int gcd2(int a, int b);

int main(int argc, char const *argv[])
{
    // 최대공약수 (유클리드 호제법)
    printf("GCD: %d\n", gcd(72, 30));
    printf("GCD2: %d\n", gcd2(72, 30));
    
    return 0;
}

int fibo(int n)
{
    if (n <= 1) return n;               // 종료 조건
    return fibo(n - 1) + fibo(n - 2);   // 재귀 호출
}

int fibo2(int n)
{
    if (n <= 1) return n;
    int prev = 0, curr = 1, next;
    for (int i = 0; i < n; i++)
    {
        next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;                        // 여기선 next를 return해도 똑같긴함
}

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int gcd2(int a, int b)
{
    while (b != 0)
    {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}