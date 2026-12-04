#include <stdio.h>
/* F(0) = 0, F(1) = 1. Memoization keeps recursion efficient. */
unsigned long long fib(int n, unsigned long long memo[]) {
    if (n < 2) return (unsigned long long)n;
    if (memo[n] == 0) memo[n] = fib(n - 1, memo) + fib(n - 2, memo);
    return memo[n];
}
int main(void) {
    int n; unsigned long long memo[94] = {0};
    printf("n (0-93): "); if (scanf("%d", &n) != 1 || n < 0 || n > 93) return 1;
    printf("F(%d) = %llu\n", n, fib(n, memo)); return 0;
}
