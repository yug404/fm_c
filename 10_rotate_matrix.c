#include <stdio.h>
int main(void) {
    int a[100][100], rows, cols;
    printf("Rows and columns (1-100 each): ");
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 1 || cols < 1 || rows > 100 || cols > 100) return 1;
    puts("Enter matrix elements:");
    for (int i = 0; i < rows; i++) for (int j = 0; j < cols; j++) if (scanf("%d", &a[i][j]) != 1) return 1;
    puts("Rotated clockwise:");
    for (int j = 0; j < cols; j++) { for (int i = rows - 1; i >= 0; i--) printf("%d\t", a[i][j]); putchar('\n'); }
    return 0;
}
