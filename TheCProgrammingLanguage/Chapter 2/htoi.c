//
// Created by erenk on 1/22/2025.
//

#define LEN 5
#include <stdio.h>

int htoi(char c);

int main() {

    char h[LEN];

    h[0] = 'C';
    h[1] = '3';
    h[2] = 'e';
    h[3] = '2';
    h[4] = '9';

    for (int i = 0; i < LEN; i++) {
        printf("%d\n", htoi(h[i]));
    }
}

int htoi(char c) {
    if (c >= 'a' && 'f' >= c) {
        return c-'a' + 10;
    } else if (c >= 'A' && 'F' >= c) {
        return c-'A' + 10;
    } else if (c >= '0' && '9' >= c) {
        return c-'0';
    } else {
        return -1;
    }
}