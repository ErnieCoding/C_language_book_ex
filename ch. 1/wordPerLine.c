/*
Section 1.5.4

Exercise 1-12: Write a program that prints its input 1 word per line. Word is considered to be any sequence of characters without blanks.
*/

#include <stdio.h>

#define IN 1
#define OUT 0

int main()
{
    int c, state;

    printf("Enter a sequence of chars: \n");
    state = IN;

    while((c = getchar()) != EOF){
        if(c == '\n' || c == '\t' || c == ' '){
            state = OUT;
            printf("\n");
        }else{
            state = IN;
            printf("%c", c);
        }
    }

    return 0;
}