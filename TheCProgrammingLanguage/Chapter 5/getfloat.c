//
// Exercises 5-1 and 5-2
//


#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

#include "../../../../../../../Applications/Xcode.app/Contents/Developer/Platforms/MacOSX.platform/Developer/SDKs/MacOSX14.5.sdk/usr/include/math.h"

#define TRUE 1
#define FALSE 0
#define SIZE 100

int getfloat(double *px);

int getch();
void ungetch(int c);
char isBlank(int c);

static char buff_full = FALSE;
static int buff;


int main() {

    double numbers[SIZE];

    // saduasjkdak221381dahdsskad213sakdcaskn2492sndasnd123

    /*
    for (int i = 0; i < SIZE && getfloat(&numbers[i]) != EOF; i++) {
        printf("double no %i: %f\n", i + 1, numbers[i]);
    }
    */

    for (int j, i = 0; i < SIZE && j != EOF;) {
        j = getfloat(&numbers[i]);
        if (j != 0) {
            printf("double no %i: %f\n", i + 1, numbers[i]);
            i++;
        }
    }
}

int getfloat(double *px) {

    int c, sign = 1;

    *px = 0;

    while (isBlank(c = getch()))
        ;

    if (c == EOF) {
        return EOF;
    }

    if (!isdigit(c) && c != '+' && c != '-') {
        ungetch(c);
        return FALSE;
    }

    if (c == '-') {
        sign = -1;
        c = getch();
        if (c != EOF && !isdigit(c)) {
            return FALSE;
        }
    }
    if (c == '+') {
        c = getch();
        if (c != EOF && !isdigit(c)) {
            return FALSE;
        }
    }

    while (isdigit(c)) {
        *px *= 10;
        *px += sign * (c-'0');
        c = getch();
    }

    if (c == '.') {
        for (int i = 1; isdigit(c = getch()); i++) {
            *px += (float)sign * ((float)(c-'0') * powf(10, -i));
        }
    }

    if (c != EOF) {
        ungetch(c);
    }
    return c;
}

/*
 * Take the next character from buffer or input, depending on weather buffer contains a character
 */
int getch() {
    if (buff_full == TRUE) {
        buff_full = FALSE;
        return buff;
    }
    char c = getchar();
    return c;
}

/*
 * Write a character to the buffer
 */
void ungetch(int c) {
    if (buff_full == TRUE) {
        printf("Error in ungetch(char c): attempted to ungetch to a full buffer\n");
        exit(EXIT_FAILURE);
    }
    buff_full = FALSE;
    buff = c;
}

/*
 * Check whether character is blank space character
 */
char isBlank(int c) {
    if (c == ' ' || c == '\t' || c == '\n') {
        return TRUE;
    }
    return FALSE;
}

