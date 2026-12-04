#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main(void) {
    char filename[1024]; printf("File path: "); if (!fgets(filename, sizeof filename, stdin)) return 1;
    filename[strcspn(filename, "\n")] = '\0';
    FILE *file = fopen(filename, "rb"); if (!file) { perror("Cannot open file"); return 1; }
    unsigned long long chars = 0, words = 0, lines = 0; int c, in_word = 0, last = '\n';
    while ((c = fgetc(file)) != EOF) { chars++; if (c == '\n') lines++; if (isspace((unsigned char)c)) in_word = 0; else if (!in_word) { words++; in_word = 1; } last = c; }
    if (ferror(file)) { perror("Read error"); fclose(file); return 1; }
    if (chars && last != '\n') lines++;
    fclose(file); printf("Characters (bytes): %llu\nWords: %llu\nLines: %llu\n", chars, words, lines); return 0;
}
