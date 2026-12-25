#include <stdio.h>
#define MAXLINE 1000

int max;
char line[MAXLINE];
char longest[MAXLINE];

int get_linev2(void);
void copy(void);

int main(void) {
    int len;
    extern char longest[];
    extern int max;

    max = 0;

    while ((len = get_linev2())) {
        if (len > max) {
            max = len;
            copy();
        }
    }

    if (max > 0) {
        printf("Longest line: %s\n", longest);
    }

    return 0;
}

int get_linev2(void) {
    int i, c;

    extern char line[];
    for (i = 0; i < MAXLINE - 1 && (c = getchar()) != EOF && c != '\n'; ++i) {
        line[i] = c;
    }
    if (c == '\n') {
        line[i] = c;
        i++;
    }

    line[i] = '\0';

    return i;
}

void copy(void) {
    int i;
    extern char line[];
    extern char longest[];

    for (i = 0; (longest[i] = line[i]) != '\0'; i++);
}