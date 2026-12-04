#include <stdio.h>
#include <string.h>
int main(void) {
    const char password[] = "formula123"; /* Demonstration only; replace for testing. */
    char input[128];
    for (int attempt = 1; attempt <= 3; attempt++) {
        printf("Password (attempt %d of 3): ", attempt);
        if (!fgets(input, sizeof input, stdin)) return 1;
        if (!strchr(input, '\n') && !feof(stdin)) { int c; while ((c = getchar()) != '\n' && c != EOF) {} puts("Input too long."); continue; }
        input[strcspn(input, "\n")] = '\0';
        if (strcmp(input, password) == 0) { puts("Login successful"); return 0; }
        puts("Incorrect password");
    }
    puts("Access denied");
    return 0;
}
