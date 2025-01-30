//
// Created by erenk on 1/30/2025.
//
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAXLINE 1000 /* maximum input line length */
int getline(char s[], int lim);
int strindex(char s[], char t[]);
int strindexR(char s[], char t[]);
char pattern[] = "ould"; /* pattern to search for */



/* find all lines matching pattern */
int main() {
    char line[MAXLINE];
    int found = 0;
    while (getline(line, MAXLINE) > 0)
        if (strindex(line, pattern) >= 0) {
            printf("%d\n", strindexR(line, pattern));
            // printf("%s", line)
            found++;
        }
    return found;
}



/* getline: get line into s, return length */
int getline(char s[], int lim) {
    int c, i;
    i = 0;
    while (--lim > 0 && (c=getchar()) != EOF && c != '\n')
        s[i++] = c;
    if (c == '\n')
        s[i++] = c;
    s[i] = '\0';
    return i;
}


/* Exercise 4.1: return the rightmost index of t in s, -1 if none */
int strindexR(char s[], char t[]) {

    int j, k;


    for (int i = strlen(s) -1; i >= 0; i--) {
        /*for (j=i, k=0; t[k]!='\0' && s[j]==t[k]; j++, k++)
            ;
        if (k > 0 && t[k] == '\0')
            return i;*/

        for (j=i, k=0; t[k]!='\0' && s[j]==t[k]; j++, k++)
            ;
        if (k > 0 && t[k] == '\0')
            return i;
    }
    return -1;
}


/* strindex: return index of t in s, -1 if none */
int strindex(char s[], char t[]) {
    int i, j, k;
    for (i = 0; s[i] != '\0'; i++) {
        for (j=i, k=0; t[k]!='\0' && s[j]==t[k]; j++, k++)
            ;
        if (k > 0 && t[k] == '\0')
            return i;
    }
    return -1;
}