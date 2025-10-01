#include <stdio.h>

int main()
{
    int fahr;

    printf("\tFahrenheit to Celcius Conversion Table\n");
    printf("Fahrenheit\tCelcius\n");
    printf("------------------------\n");
    for(fahr = 300; fahr >= 0; fahr -= 20) {
        printf("%6d\t\t%6.1f\n", fahr, (5.0/9.0)*(fahr-32));
    }


    return 0;
}