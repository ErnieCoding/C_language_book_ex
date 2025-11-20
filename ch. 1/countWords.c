/*
Section 1.5.4

Word counting example: consider a program that counts the number of characters, newlines, and words. Word is considered to be any sequence of characters without blanks.
*/
#include <stdio.h>

#define IN 1 // inside the word
#define OUT 0 // outside the word

int main()
{
    int c, state, nc = 0, nl = 0, nw = 0; // c - current char; state - inside/outside the word; nc - num characters; nl - num newline; nw - num words

    printf("Enter any sequence of chracters: \n");
    state = OUT;
    while((c = getchar()) != EOF){
        nc++;
        if(c == '\n'){
            nl++;
        }

        if(c == ' ' || c == '\n' || c == '\t'){
            state = OUT;
        }else if(state == OUT){
            state = IN;
            nw++;
        }
    }

    printf("Total chars: %d\n", nc);
    printf("Number of words: %d\n", nw);
    printf("Number of newline chars: %d\n", nl);
}