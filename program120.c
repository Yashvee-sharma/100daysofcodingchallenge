// Q120: Write a program to take a string input. Change it to sentence case.

/*
Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.

*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[1000];
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) return 0;

    int new_sentence = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            if (new_sentence) {
                str[i] = toupper(str[i]);
                new_sentence = 0;
            } else {
                str[i] = tolower(str[i]);
            }
        } else if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            new_sentence = 1;
        }
    }

    printf("%s", str);
    return 0;
}
