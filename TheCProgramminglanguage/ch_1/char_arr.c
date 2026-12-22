#include <stdio.h>
#define MAXLINE 1000

int get_line(char s[], int limit);
void copy(char to[], char from[]);
void reverse(char s[]);

int main() {
    int length;            /* current line length */
    int max;               /* maximum length seen so far */
    char line[MAXLINE];    /* current input line */
    char longest[MAXLINE]; /* longest line saved here */

    max = 0;

    while ((length = get_line(line, MAXLINE)) > 0) {
        if (length > max) {
            max = length;
            copy(longest, line);
        }
    }

    if (max > 0) {  // There was a longest line
        reverse(longest);
        printf("Longest line: %s", longest);
    }
    return 0;
}

/* get_line: read a line into s, return length */
int get_line(char s[], int limit) {
    int c, i;

    for (i = 0; i < limit - 1 && (c = getchar()) != EOF && c != '\n'; i++) {
        s[i] = c;
    }

    if (c == '\n') {
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}

/* copy: copy 'from' into 'to'; assume to is big enough */
void copy(char to[], char from[]) {
    int i;
    for (i = 0; (to[i] = from[i]) != '\0'; i++);
}

/*reverse: reverse the character string*/
void reverse(char s[]) {
    int i, j;
    int temp[MAXLINE];

    for (i = 0; (temp[i] = s[i]) != '\0'; ++i);

    /* Step back to the last valid character before '\0' */
    --i;

    for (j = 0; i >= 0; ++j) {
        s[j] = temp[i];
        --i;
    }
}