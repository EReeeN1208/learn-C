//
// Self implementation of Reverse Polish Notation calculator
// The C Programming Language Section 4.3 | Exercises 4-3, 4-5, 4-8
//

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUMBER 'n'
#define OPERATOR 'o'
#define INVALID 'i'

#define MAX_VAL_LEN 100
#define STACK_LEN 50

#define TRUE 1
#define FALSE 0

int sp = 0; /* stack position */
double stack[STACK_LEN];

double pop();
void push(double d);

char isOperator(char s[]);

char getInput(char s[]);


char buff_full = FALSE;
char buff;

char getch();
void ungetch(char c);

char isBlank(char c);

double main() {
    char s[MAX_VAL_LEN];
    char isop;

    double valBuff;

    while (getInput(s) != EOF) {
        isop = isOperator(s);
        if (isop == NUMBER) {
            double val = strtod(s, NULL);

            push(val);
        }
        if (isop == OPERATOR) {
            if (strlen(s) == 1) {
                switch (s[0]) {
                    case '+': {
                        push(pop() + pop());
                        break;
                    }
                    case '-': {
                        valBuff = pop();
                        push(pop() - valBuff);
                        break;
                    }
                    case '*': {
                        push(pop() * pop());
                        break;
                    }
                    case '/': {
                        valBuff = pop();
                        if (valBuff != 0) {
                            push(pop() / valBuff);
                        }
                        else {
                            printf("Error in main(): division by 0\n");
                        }
                        break;
                    }
                    case '^': {
                        valBuff = pop();

                        push(pow(pop(), valBuff));
                        break;
                    }
                    case '%': {
                        valBuff = pop();

                        push (fmod(pop(), valBuff));
                        break;
                    }
                    default: printf("Error in main(): invalid single character operator %c\n", s[0]);
                }
            }
            else if (strcmp(s, "sin") == 0) {
                push(sin(pop()));
            }
            else if (strcmp(s, "cos") == 0) {
                push(cos(pop()));
            }
            else if (strcmp(s, "tan") == 0) {
                push(tan(pop()));
            }
            else {
                printf("Error in main(): invalid multi-char operator %s\n", s);
            }
        }
        if (isop == INVALID) {
            printf("Error in main(): invalid number/operator (input) %s\n", s);
        }
    }

    double result = pop();

    printf("\nResult: %f", result);

    return result;
}

/*
 * Remove the top double value in the stack and return it
 */
double pop() {
    if (sp >= 0)
        return stack[--sp];
    else
        printf("Error in pop(): unable to pop, stack is empty\n");
        return 0.0;
}

/*
 * Add a double value to the top of the stack
 */
void push(double d) {
    if (sp < STACK_LEN)
        stack[sp++] = d;
    else
        printf("Error in push(double d): unable to push, stack is full\n");
}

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