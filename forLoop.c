#include<stdio.h>

int main(void)
{
    int number = 0;
    printf("write a number : \n");
    scanf("%d", &number );
    
    int sum = 0;
    for(int i = 0; i <= number; i++)
    {
        sum += i;
    }

    printf("the sum of numbers from 1 to %d is : %d\n", number, sum);
    return 0;
}