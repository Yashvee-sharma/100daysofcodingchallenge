// Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>
#include <math.h>

int main() {
    int num, swapped;
    int first, last, digits;

    printf("Enter a number: ");
    scanf("%d", &num);

    int isNegative = 0;
    if (num < 0) {
        isNegative = 1;
        num = -num;
    }

    if (num < 10) {
        if (isNegative) printf("-%d\n", num);
        else printf("%d\n", num);
        return 0;
    }

    last = num % 10;
    digits = (int)log10(num);
    int pow10 = 1;
    for (int i = 0; i < digits; i++) {
        pow10 *= 10;
    }
    first = num / pow10;

    int middle = (num % pow10) / 10;
    swapped = last * pow10 + middle * 10 + first;

    if (isNegative) {
        printf("-%d\n", swapped);
    } else {
        printf("%d\n", swapped);
    }

    return 0;
}
