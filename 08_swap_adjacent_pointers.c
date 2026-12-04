#include <stdio.h>
int main(void) {
    int a[1000], n;
    printf("Number of elements (0-1000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    for (int *p = a; p < a + n; p++) if (scanf("%d", p) != 1) return 1;
    for (int i = 0; i + 1 < n; i += 2) {
        int *p = a + i, t = *p; *p = *(p + 1); *(p + 1) = t;
    }
    printf("Result:"); for (int *p = a; p < a + n; p++) printf(" %d", *p);
    putchar('\n'); return 0;
}
