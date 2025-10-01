#include <stdio.h>

main()
{
    float fahr, celcius;
    float upper, lower, step;

    lower = 0;
    upper = 150;
    step = 10;

    celcius = lower;
    while(celcius <= upper){
        fahr = celcius * (9.0/5.0) + 32;
        printf("%3.0f\t%6.1f\n", celcius, fahr);
        celcius += step;
    }
}