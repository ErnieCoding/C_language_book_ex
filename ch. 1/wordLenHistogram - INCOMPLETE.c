/*
Section 1.6

Exercise 1-13. Write a program that prints a histogram of the lengths of words in its inputs. Horizontal (|) or vertical.
*/
#include <stdio.h>

#define IN 1
#define OUT 0

/*horizontal histogram implementation*/
int main()
{
    int wcount, state, c;
    char bar = '|';
    
    printf("Enter a sequence of chars: \n");
    wcount = 0;
    state = OUT;
    while((c = getchar()) != EOF){
        if(c == ' ' || c == '\n' || c == '\t'){
            state = OUT;
        }else if (state == OUT){
            state = IN;
            wcount++;
        }   
    }
    
    printf("\nWord count: %d\n", wcount);

    // for(int i = 0; i < 10; i++){
    //     if(lenw[i] != 0){
    //         printf("[");
    //         for(int j = 0; j < lenw[i]; j++){
    //             printf("%c", bar);
    //         }
    //         printf("]\n");
    //     }
    // }

    return 0;
}