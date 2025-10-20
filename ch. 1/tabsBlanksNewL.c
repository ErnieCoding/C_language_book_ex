/*
Chapter I
Section 1.5.4

Exercise 1-8. Write a program to count blanks, tabs, and newlines.
*/

#include <stdio.h>

int main()
{
    int c, nl=0, tb=0, blanks=0;

    while((c = getchar()) != EOF){
        if(c == '\n')
            nl += 1;
        else if(c == '\t')
            tb += 1;
        else if(c == ' ')
            blanks += 1;
    }

    printf("Blanks: %d\n", blanks);
    printf("Tabs: %d\n", tb);
    printf("Newlines: %d\n", nl);

    return 0;
}