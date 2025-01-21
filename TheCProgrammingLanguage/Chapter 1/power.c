//
// Created by erenk on 1/19/2025.
//

int power(int base, int n);


#include <stdio.h>

int main() {

    for (int i = 0; i < 10; ++i)
        printf("%d | %d %d\n", i, power(2,i), power(-3,i));

    return 0;
}

int power(int base, int n) {
    int out;

    for (out = 1; 0 < n; --n) {
        out*=base;
    }

    return out;
}