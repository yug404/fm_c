#include <stdio.h>
int main(void) {
    int a, b, c;
    printf("Enter three integers: ");
    if (scanf("%d%d%d", &a, &b, &c) != 3) return 1;
    long long sum = (long long)a + b + c;
    printf("Sum: %lld\n%s\n", sum, sum % 2 == 0 ? "Even" : "Odd");
    if (sum < 2) { puts("Neither prime nor composite"); return 0; }
    for (long long i = 2; i <= sum / i; i++)
        if (sum % i == 0) { puts("Composite"); return 0; }
    puts("Prime");
    return 0;
}
