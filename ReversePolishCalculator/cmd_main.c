//
// The C Programming Language Section 5.10 - Exercise 5-10
//

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "calc.h"

double main(int argc, char *argv[]) {
    char isop;

    double valBuff;

    int i = 0;


    while (i < argc -1) {
        isop = isOperator(*++argv);
        if (isop == NUMBER) {
            double val = strtod(*argv, NULL);

            push(val);
        }
        if (isop == OPERATOR) {
            if (strlen(*argv) == 1) {
                switch (*argv[0]) {
                    case '+': {
                        push(pop() + pop());
                        break;
                    }
                    case '-': {
                        valBuff = pop();
                        push(pop() - valBuff);
                        break;
                    }
                    case 'x': {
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
                    default: printf("Error in main(): invalid single character operator %c\n", *argv[0]);
                }
            }
            else if (strcmp(*argv, "sin") == 0) {
                push(sin(pop()));
            }
            else if (strcmp(*argv, "cos") == 0) {
                push(cos(pop()));
            }
            else if (strcmp(*argv, "tan") == 0) {
                push(tan(pop()));
            }
            else {
                printf("Error in main(): invalid multi-char operator %s\n", *argv);
            }
        }
        if (isop == INVALID) {
            printf("Error in main(): invalid number/operator (input) %s\n", *argv);
        }
        i++;

    }

    double result = pop();

    printf("\nResult: %f", result);

    return result;
}



