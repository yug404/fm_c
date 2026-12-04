#include <stdio.h>
int main(void) {
    int n; printf("Rows (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    /* Matches the right-aligned triangle in the question. */
    for (int i = 1; i <= n; i++) { for (int j = 0; j < n - i; j++) putchar(' '); for (int j = 0; j < i; j++) putchar('*'); putchar('\n'); }
    return 0;
}
