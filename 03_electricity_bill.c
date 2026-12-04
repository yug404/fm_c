#include <stdio.h>
int main(void) {
    long long units;
    printf("Enter non-negative units used: ");
    if (scanf("%lld", &units) != 1 || units < 0 || units > 1000000000) return 1;
    long long first = units < 100 ? units : 100;
    long long second = units > 100 ? (units - 100 < 200 ? units - 100 : 200) : 0;
    long long third = units > 300 ? units - 300 : 0;
    printf("Bill: Rs %lld\n", first * 5 + second * 8 + third * 10);
    return 0;
}
