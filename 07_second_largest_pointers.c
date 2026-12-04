#include <stdio.h>
int main(void) {
    int a[1000], n;
    printf("Number of elements (2-1000): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) return 1;
    for (int *p = a; p < a + n; p++) if (scanf("%d", p) != 1) return 1;
    int largest = *a, second = 0, found = 0;
    for (int *p = a + 1; p < a + n; p++) {
        if (*p > largest) { second = largest; largest = *p; found = 1; }
        else if (*p < largest && (!found || *p > second)) { second = *p; found = 1; }
    }
    if (found) printf("Second-largest distinct value: %d\n", second);
    else puts("No second-largest distinct value");
    return 0;
}
