//
// Created by Eren Kural on 14.02.2025.
//

#include <math.h>
#include <stdio.h>

int main() {
    double a = 1000;
    long i = 1;

    while (i < 2^16) {
        a = tan(a);
        i++;
        if (i % 1000 == 0) {
            printf("i at %lu is %lf\n", i, a * 100000);
        }
    }

}
