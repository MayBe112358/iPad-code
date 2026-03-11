#include <stdio.h>

long fib(int n)
{
    if (n <= 2)
    {
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}

int main(void)
{
    int n;

    printf("n: ");
    scanf("%d", &n);

    long result = fib(n);
    printf("%ld\n", result);

    return 0;
}