//
// Created by erenk on 2/2/2025.
//

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "calc.h"

static char buff_full = FALSE;
static char buff;

/*
 * Determine whether a string is a
 *  - NUMBER: Valid double
 *  - OPERATOR: Character/String that does not start with a number
 *
 * Will return INVALID if s[]:
 *  - begins with - but is not a valid negative double
 *  - begins with a digit but is not a valid double
 *
 * Precondition: string is trimmed on both sides
 */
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
 * Take island of text (text seperated by spaces) from input and write it into s[]. Returns the last character read.
 * Last character read is not the last character returned in s[]. Use it to check for EOF
 *
 * Strings that are written to s[] are trimmed on both sides
 */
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

    s[i] = '\0';
    ungetch(c);
    return c;
}

/*
 * Take the next character from buffer or input, depending on weather buffer contains a character
 */
char getch() {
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
void ungetch(char c) {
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
char isBlank(char c) {
    if (c == ' ' || c == '\t' || c == '\n') {
        return TRUE;
    }
    return FALSE;
}