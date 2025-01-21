//
// Created by erenk on 1/19/2025.
//

#define MAX 1000


#include <stdio.h>

void count_lines();
void truncate();
void counter();
void max_line();


int main() {
    max_line();
    return 0;
}

void max_line() {
    int len, max, c;
    char line[MAX];
    char max_line[MAX];

    len = max = 0;

    while ((c = getchar()) != EOF) {
        if (c != '\n' && len < MAX) {
            line[len] = c;
            ++len;
        } else {
            if (len > max)
                max = len;
                for (int i = 0; i < max; ++i) {
                    max_line[i] = line[i];
                }

            len = 0;
        }
    }

    printf("line: %s\n", max_line);
    printf("char count: %d\n", max);


}

void counter() {
    int c, nwhite, nother;

    int ndigit[10];

    nwhite = nother = 0;

    for (int i = 0; i < 10; ++i) {
        ndigit[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        if (c >= '0' && '9' >= c) {
            ++ndigit[c-'0'];
        } else if (c == ' ' || c == '\n' || c == '\t') {
            ++nwhite;
        } else {
            ++nother;
        }
    }

    printf("digits:");
    for (int i = 0; i < 10; ++i) {
        printf(" %d", ndigit[i]);
    }
    printf(" white space: %d, other characters: %d", nwhite, nother);
}

void truncate() {
    int c, prev_space;
    prev_space = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            if (prev_space == 0)
                putchar(c);
            prev_space = 1;
        } else {
            putchar(c);
            prev_space = 0;
        }
    }
}

void count_lines() {
    int c, nc, nl;
    nc = nl = 0;

    while ((c = getchar()) != EOF) {
        ++nc;
        if (c == '\n')
            ++nl;
    }
    printf("Characters: %3d  Lines: %3d", nc, nl);
}

