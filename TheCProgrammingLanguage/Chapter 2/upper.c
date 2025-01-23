//
// Created by erenk on 1/21/2025.
//

#include <stdio.h>

#define MAX_LEN 1000

void take_input(char s[]);

void upper(char i[], char o[]);

void upper_succinct(char i[], char o[]);

int main() {

    char i[MAX_LEN], o[MAX_LEN];

    take_input(i);

    upper(i, o);

    return 0;
}

void upper(char i[], char o[]) {

    for (int n = 0; n < MAX_LEN-1 && i[n] != '\0'; n++) {

        if ('a' <= i[n] && i[n] <= 'z') {
            o[n] = i[n]+('A' - 'a');
        } else {
            o[n] = i[n];
        }
        putchar(o[n]);
    }
}

void upper_succinct(char i[], char o[]) {

    for (int n = 0; n < MAX_LEN-1 && i[n] != '\0'; n++) {
        'a' <= i[n] && i[n] <= 'z' ? o[n] = i[n]+('A' - 'a') : o[n] = i[n];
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