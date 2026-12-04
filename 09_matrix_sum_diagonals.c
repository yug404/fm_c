#include <stdio.h>
int main(void) {
    int a[4][4]; long long total = 0, main_diag = 0, other_diag = 0;
    puts("Enter 16 matrix elements:");
    for (int i = 0; i < 4; i++) for (int j = 0; j < 4; j++) {
        if (scanf("%d", &a[i][j]) != 1) return 1;
        total += a[i][j]; if (i == j) main_diag += a[i][j]; if (i + j == 3) other_diag += a[i][j];
    }
    puts("Matrix:");
    for (int i = 0; i < 4; i++) { for (int j = 0; j < 4; j++) printf("%d\t", a[i][j]); putchar('\n'); }
    printf("Total: %lld\nMain diagonal: %lld\nOther diagonal: %lld\n", total, main_diag, other_diag);
    return 0;
}
