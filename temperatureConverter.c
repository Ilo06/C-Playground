#include<stdio.h>

int main(void)
{
    float temperature ;

    printf("What temperature would you want to convert to fahrenheit ? : ");
    scanf("%f", &temperature );

    float convertedTemperature = (temperature * 9/5) + 32;
    printf("%f celcius is %.2f fahrenheit", temperature, convertedTemperature);

    return 0;
}