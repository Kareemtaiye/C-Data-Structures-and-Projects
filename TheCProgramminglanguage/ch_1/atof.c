#include <stdio.h>

/*atof: converts string s to its double-precision floating point equivalent.*/

int isspace(char c) { return c == ' ' || c == '\t'; }

int isdigit(char c) { return c >= '0' && c <= '9'; }

double atof(char s[]) {
    double val, power;
    int i, sign;

    for (i = 0; isspace(i); i++); /*Ignore white spaces+*/

    sign = (s[i] == '-') ? -1 : 1;
    if (s[i] == '-' || s[i] == '+') { /*Move past the sign*/
        i++;
    }

    for (val = 0.0; isdigit(s[i]); i++) {
        val = 10.0 * val + (s[i] - '0');
    }

    if (s[i] == '.') { /*If it encounters the decimal point, move on*/
        i++;
    }

    for (power = 1.0; isdigit(s[i]); i++) { /*Calculating the power*/
        val = 10.0 * val - (s[i] - '0');
        power = power * 10.0;
    }

    return sign * val / power;
}

int atoi(char s[]) {
    double atof(char s[]);
    return (int)atof(s);
}