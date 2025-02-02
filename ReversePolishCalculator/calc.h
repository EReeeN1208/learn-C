//
// Self implementation of Reverse Polish Notation calculator
// The C Programming Language Section 4.3 | Exercises 4-3, 4-5, 4-8
//

#ifndef CALC_H
#define CALC_H

#define NUMBER 'n'
#define OPERATOR 'o'
#define INVALID 'i'

#define MAX_VAL_LEN 100
#define STACK_LEN 50

#define TRUE 1
#define FALSE 0

#pragma once

double pop();
void push(double d);

char isOperator(char s[]);

char getInput(char s[]);

char getch();
void ungetch(char c);

char isBlank(char c);

#endif //CALC_H
