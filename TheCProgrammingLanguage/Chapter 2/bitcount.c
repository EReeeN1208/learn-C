#include <stdio.h>
//
// Created by erenk on 1/24/2025.
//
int bitcount(unsigned x);

int main() {

    int a = 0;

    printf("%d", bitcount(a));

    return 0;
}


// Exercise 2.9
int bitcount(unsigned x) {

    int b;

    for (b = 0; x != 0; x &= x-1) {
        b++;
    }

    return b;

}