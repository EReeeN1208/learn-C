//
// Created by erenk on 1/23/2025.
//

#define MAX_LEN 1000
#include <stdio.h>


int any(char s1[], char s2[]);

int main() {

    char s1[MAX_LEN] = "Hello";
    char s2[MAX_LEN] = "World";

    printf("first index in s1 where a character from s2 occurs: %d", any(s1, s2));

    return 0;
}

int any(char s1[], char s2[]) {

    for (int i = 0; i < MAX_LEN && s1[i] != '\0'; i++) {
        for (int j = 0; j < MAX_LEN && s2[j] != '\0'; j++) {
            printf("comparing %c with %c\n", s1[i], s2[j]);
            if (s1[i] == s2[j]) {
                return i;
            }
        }
    }

    return -1;
}