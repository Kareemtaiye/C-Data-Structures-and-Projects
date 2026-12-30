#include <stdio.h>
#define MAXLINE 1000

int strindex(char source[], char searchfor[]);
int get_line(char line[], int max);
char pattern[] = "ould";

int main(void) {
    char line[MAXLINE];
    int found = 0;

    while ((get_line(line, MAXLINE)) > 0) {
        if (strindex(line, pattern) >= 0) {
            printf("%s\n", line);
            found++;
        }
    }
    return found;
}

int get_line(char s[], int limit) {
    int i, c;
    i = 0;

    while (--limit > 0 && (c = getchar()) != EOF && c != '\n') {
        s[i++] = c;
    }

    if (c == '\n') {
        s[i++] = c;
    }

    s[i] = '\0';
    return i;
}

int strindex(char s[], char t[]) {
    int i, j, k;

    for (i = 0; s[i] != '\0'; i++) {
        for (j = i, k = 0; s[j] == t[k] && t[k] != '\0'; j++, k++);  // end

        if (k > 0 && t[k] == '\0') {  // done matching the patter
            return i;
        }
    }

    return -1;
}