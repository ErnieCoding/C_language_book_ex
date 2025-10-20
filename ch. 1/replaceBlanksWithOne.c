/*
Chapter I
Section 1.5.3

Exercise 1-9. Write a program to copy its inputs to its outputs, replacing each string of one or more blanks by a single blank.
*/

#include <stdio.h>

#define NONBLANK 'a'

int main()
{
    int c, lastc;

    lastc = NONBLANK;
    while((c = getchar()) != EOF) {
        if (c != ' ')
            putchar(c);
        else if (c == ' ') {
            if (lastc != ' ')
                putchar(c);
        }

        lastc = c;
    }

    return 0;
}