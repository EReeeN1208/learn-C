//
// Created by erenk on 2/2/2025.
//

#include <ctype.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUMBER 'n'
#define OPERATOR 'o'
#define INVALID 'i'

#define TRUE 1
#define FALSE 0


// char buff_full = FALSE;
// char buff;

// char getch();
// char isBlank(char c);
// char getInput(char s[]);

char isOperator(char s[]);

int main() {

    /*int min = CHAR_MIN;
    int max = CHAR_MAX;

    printf("char min: %d, char max: %d\n\n", min, max);


    for (int i = min; i <= max; i++)

        printf("char no %d: %c\n", i, i);*/

    /*char s[50] = "8asd2123.214as22";

    double val = strtod(s, NULL);

    printf("%f", val);*/

    /*char str[100] = "sin";

    printf("%c", isOperator(str));*/

    int c;
    while ((c = getchar()) != EOF) {
        printf("%c\n", c);
    }
}


char isOperator(char s[]) {

    int i = 0;

    if (s[0] == '-') {
        if (strlen(s) > 1) {
            i++;
            goto isNumber;
        }
        return OPERATOR;
    }
    if (isdigit(s[0])) {
        goto isNumber;
    }
    return OPERATOR;

    isNumber:


        while (isdigit(s[i])) {

            i++;
        }
    if (s[i] == '\0')
        return NUMBER;
    else if (s[i] == '.')
        i++;
    else
        return INVALID;
    while (isdigit(s[i])) {
        i++;
    }
    if (s[i] == '\0')
        return NUMBER;
    else
        return INVALID;

}



/*
/* Take island of text (text seperated by spaces) from input and write it into s[]. return last character read#1#
char getInput(char s[]) {
    int i = 0;

    char c = getch();

    while (c != EOF && isBlank(c) == TRUE) {
        c = getch();
    }
    while (c != EOF && isBlank(c) == FALSE) {
        s[i++] = c;
        c = getch();
    }
    return c;
}

char getch() {
    if (buff_full == TRUE) {
        buff_full = FALSE;
        return buff;
    }
    return getchar();
}

char isBlank(char c) {
    if (c == ' ' || c == '\t' || c == '\n') {
        return TRUE;
    }
    return FALSE;
}*/