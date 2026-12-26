#include <stdio.h>
#define MAXLINE 1000
#define BREAK 20

int is_blank(char c) {
    //
    return c == ' ' || c == +'\t';
}

int main(void) {
    // v1
    int c, i, j, pos;
    char buf[MAXLINE];

    for (i = 0; (c = getchar()) != EOF && i < MAXLINE - 1; i++) {
        buf[i] = c;
    }
    buf[i] = '\0';

    pos = 0;  // keeps track of the starting position
    j = 0;

    while (buf[j] != '\0' && j > 0) {
        if (j == pos + (BREAK - 1)) {
            if (is_blank(c)) {
                pos = j + 1;  // next line starts
                ++j;
            }
        } else {
            j--;
        }
        return 0;
    }
}