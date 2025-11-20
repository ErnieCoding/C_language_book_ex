/*
Section 1.7

Exercise 1.15: Rewrite f2c program from 1.2 using a function to convert temperatures.
*/
#include <stdio.h>

double f2c(int fahr){
    double celcius = 5.0 * ((double)fahr - 32.0) / 9.0;
    return celcius;
}

int main(int argc, char *argv[])
{
    if(argc < 3){
        fprintf(stderr, "Usage: ./f2c <lower> <upper>");
        exit(1);
    }

    int fahr;
    double celcius;
    int lower = atoi(argv[1]);
    int upper = atoi(argv[2]); 
    
    fahr = lower;
    while(lower <= upper){
        celcius = f2c(fahr);
        printf("%d\t%d\n", fahr, celcius);
        fahr += 20;
    }    
    return 0;
}