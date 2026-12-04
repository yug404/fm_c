#include <stdio.h>
int main(void) {
    int a[1000], n, count = 0;
    printf("Number of elements (0-1000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    printf("Enter elements: ");
    for (int i = 0, x; i < n; i++) {
        if (scanf("%d", &x) != 1) return 1;
        int j = 0; while (j < count && a[j] != x) j++;
        if (j == count) a[count++] = x;
    }
    printf("Without duplicates:");
    for (int i = 0; i < count; i++) printf(" %d", a[i]);
    putchar('\n'); return 0;
}
