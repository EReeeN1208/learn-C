//
// Created by erenk on 2/2/2025.
//

#include <stdio.h>


#include "calc.h"

static int sp = 0; /* stack position */
static double stack[STACK_LEN];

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
