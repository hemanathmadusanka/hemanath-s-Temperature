#include <stdio.h>
#include <stdlib.h>

int main() {
float fahrenheit;
float celsius;

printf("--------------- Temperature Converter-----------------\n");
printf("\n");

    printf("Enter the Temperature in Fahrenheit : ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

    printf("Temperature in Celsius : %.2f\n", celsius);

    printf("\n");

printf("------------------------------------------------------\n");


    return 0;


}
