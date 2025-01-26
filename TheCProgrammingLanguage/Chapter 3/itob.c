//
// Created by erenk on 1/27/2025.
//
#define MAX_LEN 1000
#include <stdio.h>
#include <string.h>


void itob(int n, char s[], int b);

char itoc(int n);

int main() {

    int n, b;

    char s[MAX_LEN];

    n = 4;

    b = 3;

    itob(n, s, b);

    for (int i = 0; i < MAX_LEN && s[i] != '\0'; i++) {
        printf("%c", s[i]);
    }

    return 0;
}

// Exercise 3.5
void itob(int n, char s[], int b) {

    if (b < 2 || n < 0)
        return;



    int i = 1;
    int j = 0;
    int c;

    do {
        i *= b;
    } while (i < n);

    i /= b;


    do  {
        c = n / i;
        s[j++] = itoc(c);
        // printf("%d, %c \n\n", c, itoc(c));
        n -= i * c;
        i /= b;
    } while (n > 0);
}


char itoc(int n) {
    if (0 <= n && n <= 9) {
        return '0'+n;
    }
    if (9 < n && n <= 35) {
        return 'a'+n-10;
    }
    if (35 < n && n <= 61) {
        return 'A'+n-36;
    }
    return '.';
}
