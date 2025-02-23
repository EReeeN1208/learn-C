//
// Self implementation of Reverse Polish Notation calculator
// The C Programming Language Section 4.3 | Exercises 4-3, 4-5, 4-8
//

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "calc.h"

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



