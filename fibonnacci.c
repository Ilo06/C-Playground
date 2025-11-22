#include <stdio.h>

int main(void) {
    int n;
    int number1 = 0;
    int number2 = 1;
    int currentNumber;

    printf("how many terms of fibonnacci sequence do you want ? : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("%d ", currentNumber);
        currentNumber = number2 + number1;
        number2 = number1;
        number1 = currentNumber;
    }

    return 0;
}
