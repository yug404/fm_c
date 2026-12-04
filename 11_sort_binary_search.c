#include <stdio.h>
int main(void) {
    int a[1000], n, choice, target;
    printf("Number of elements (1-1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;
    for (int i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("Choose 1 for bubble sort, 2 for selection sort: ");
    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) return 1;
    if (choice == 1) {
        for (int i = 0; i < n - 1; i++) for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
    } else {
        for (int i = 0; i < n - 1; i++) { int min = i; for (int j = i + 1; j < n; j++) if (a[j] < a[min]) min = j;
            int t = a[i]; a[i] = a[min]; a[min] = t; }
    }
    printf("Sorted:"); for (int i = 0; i < n; i++) printf(" %d", a[i]); putchar('\n');
    printf("Search value: "); if (scanf("%d", &target) != 1) return 1;
    int lo = 0, hi = n - 1, found = -1;
    while (lo <= hi) { int mid = lo + (hi - lo) / 2; if (a[mid] == target) { found = mid; break; } if (a[mid] < target) lo = mid + 1; else hi = mid - 1; }
    if (found >= 0) printf("Found at index %d in sorted array (0-based)\n", found); else puts("Not found");
    return 0;
}
