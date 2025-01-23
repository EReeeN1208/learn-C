//
// Created by erenk on 1/24/2025.
//

#include <math.h>
#include <stdio.h>

unsigned char invert(unsigned char x, int p, int n);

int main() {

    unsigned char a, b;

    a = 227;

    b = invert(a, 3, 4);

    printf("\n\nresult: %d", b);

}


//Exercise 2.7
unsigned char invert(unsigned char x, int p, int n) {

    unsigned char a;

    a = 1 << n;
    a -= 1;
    a <<= p;

    x ^= a;

    return x;
}