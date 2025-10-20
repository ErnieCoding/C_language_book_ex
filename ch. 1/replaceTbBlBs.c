/*
Chapter I
Setion 1.5.3

Exercise 1-10. Write a program to copy its inputs to its outputs, replacing each tab by \t, each backspace with \b, and each backslash with \\.
*/

#include <stdio.h>

int main()
{
    int c;

    while((c = getchar()) != EOF){
        if(c == '\t'){
            putchar('\\');
            putchar('t');
            putchar('\n');
        }
        else if(c == '\b'){
            putchar('\\');
            putchar('b');
            putchar('\n');
        }
        else if(c == '\\'){
            putchar('\\');
            putchar('\\');
            putchar('\n');
        }
    }

    return 0;
}