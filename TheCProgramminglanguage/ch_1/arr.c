#include <stdio.h>

/* count digits, white space, others */

int main() {
    int c, i, nwhite, nothers;

    int ndigit[10];
    nwhite = nothers = 0;

    for (i = 0; i < 10; i++) {
        ndigit[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        if (c == '\t' || c == ' ' || c == '\n') {
            ++nwhite;
        } else if (c >= '0' && c <= '9') {
            ++ndigit[c - '0'];
        } else {
            ++nothers;
        }
    }

    printf("digits = ");
    for (i = 0; i < 10; i++) {
        printf("%d ", ndigit[i]);
    }
    printf(", whitespaces= %d", nwhite);
    printf(", others= %d", nothers);
    return 0;
}