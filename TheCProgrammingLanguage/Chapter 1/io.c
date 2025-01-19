//
// Created by erenk on 1/19/2025.
//


#include <stdio.h>

main() {
    int c, nl;

    nl = 0;
    while ((c = getchar()) != EOF) {
        if (c == '\n') {
            ++nl;
            printf("hello\n\n");
        }
    }
    printf("%d\n", nl);

}
