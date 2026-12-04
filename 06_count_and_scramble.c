#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
int main(void) {
    char s[1024]; int vowels = 0, consonants = 0;
    printf("Enter a string: ");
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\n")] = '\0';
    for (size_t i = 0; s[i]; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            c = (unsigned char)tolower(c);
            if (strchr("aeiou", c)) vowels++; else consonants++;
        }
    }
    srand((unsigned)time(NULL));
    size_t n = strlen(s);
    for (size_t i = n; i > 1; i--) {
        size_t j = (size_t)rand() % i;
        char t = s[i - 1]; s[i - 1] = s[j]; s[j] = t;
    }
    printf("Vowels: %d\nConsonants: %d\nScrambled: %s\n", vowels, consonants, s);
    return 0;
}
