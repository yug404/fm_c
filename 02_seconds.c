#include <stdio.h>
int main(void) {
    long long seconds;
    printf("Enter non-negative seconds: ");
    if (scanf("%lld", &seconds) != 1 || seconds < 0) return 1;
    printf("%lld hours, %lld minutes, %lld seconds\n", seconds / 3600, seconds % 3600 / 60, seconds % 60);
    return 0;
}
