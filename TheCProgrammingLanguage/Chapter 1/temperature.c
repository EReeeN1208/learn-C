//
// Created by erenk on 1/18/2025.
//

#include <stdio.h>

#define LOWER (-100)
#define UPPER 300
#define STEP 20

int main()  {
    /*float fahr, celsius;
    int lower, upper, step;

    lower = -100;
    upper = 300;
    step = 20;


    fahr = lower;

    printf("Fahrenheit  to  Celsius\n=======================\n");

    while (fahr <= upper) {
        celsius = 5.0/9.0 * (fahr - 32.0) ;
        printf("%4.0f\t\t%6.1f\n", fahr, celsius);
        fahr = fahr + step;
    }*/

    for (int fahr = LOWER; fahr <= UPPER; fahr+=STEP) {
        printf("%4d\t\t%6.1f\n", fahr, 5.0/9.0 * (fahr - 32.0));
    }
}