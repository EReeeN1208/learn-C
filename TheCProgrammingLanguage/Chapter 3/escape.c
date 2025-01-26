//
// Created by erenk on 1/25/2025.
//

#define MAX_LEN 1000
#include <stdio.h>

void escape(char s[], char t[]);

void take_input(char s[]);

int main() {

    char s[MAX_LEN], t[MAX_LEN];

    take_input(s);

    escape(s, t);

    printf("\n\n");


    for (int i = 0; i < MAX_LEN && t[i] != '\0'; i++) {
        printf("%c", t[i]);
    }

    return 0;
}

void escape(char s[], char t[]) {

    int j = 0;

    for (int i = 0; j < MAX_LEN && s[i] != '\0'; i++) {
        switch (s[i]) {
            case '\n': {
                t[j++] = '\\';
                t[j++] = 'n';

                break;
            }
            case '\t': {
                t[j++] = '\\';
                t[j++] = 't';

                break;
            }
            default: {
                t[j++] = s[i];

                break;
            }
        }
    }
}

void take_input(char s[]) {
    int c, prev_space;
    prev_space = 0;

    int i = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            if (prev_space == 0)
                s[i++] = c;
            prev_space = 1;
        } else {
            s[i++] = c;
            prev_space = 0;
        }
    }
}