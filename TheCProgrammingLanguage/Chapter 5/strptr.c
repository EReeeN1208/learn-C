
// Exercise 5-3, 5-4

#include <stdio.h>

#define LEN 100

char *strcat(char *s, char *t);

char strend(char *s, char *t);

int main() {
    char s1[LEN] = "hello ";

    char t1[LEN] = "world";

    strcat(s1, t1);

    printf("strcat: %s\n", s1);

    char s2[LEN] = "Sentence";

    char t2[LEN] = "ence";

    printf("%s\n", strend(s2, t2) == 1 ? "Does contain" : "Does not contain");
}

char *strcat(char *s, char *t) {
    while (*s != '\0')
        s++;
    while (*t != '\0') {
        *s++ = *t++;
    }
    return s;
}

char strend(char *s, char *t) {

    int i = 0;
    while (*++s)
        ;
    while (*t) {
        i++;
        t++;
    }
    while (i-- > 0) {
        if (*--s != *--t) {
            return 0;
        }

    }
    return 1;
}