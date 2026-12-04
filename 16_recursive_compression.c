#include <stdio.h>
#include <string.h>
/* Each recursive call prints one run, then processes the remaining suffix. */
void compress(const char *s) {
    if (*s == '\0') return;
    size_t count = 1; while (s[count] && s[count] == s[0]) count++;
    printf("%c%zu", s[0], count); compress(s + count);
}
int main(void) {
    char s[1024]; printf("Enter a string: "); if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\n")] = '\0'; printf("Compressed: "); compress(s); putchar('\n'); return 0;
}
