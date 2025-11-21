#include<stdio.h>

int main(void)
{

    int number;
    printf("what number do you want to check ? : ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("%d is lower than 0", number);
    }
    else if (number > 0)
    {
        printf("%d is highter than 0", number);
    }
    else {
        printf("%d is equal to zero", number);
    }
    return 0;
}