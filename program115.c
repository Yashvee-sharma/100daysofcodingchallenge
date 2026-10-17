// Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

/*
Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram
Explanation 1:
The strings contain the same characters with the same frequencies.

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram
Explanation 2:
The strings do not contain the same characters.

*/
#include <stdio.h>
#include <string.h>

int main() {
    char s[1000], t[1000];
    printf("Enter string s: ");
    scanf("%s", s);
    printf("Enter string t: ");
    scanf("%s", t);

    char extra = 0;
    for (int i = 0; s[i] != '\0'; i++) extra ^= s[i];
    for (int i = 0; t[i] != '\0'; i++) extra ^= t[i];

    printf("%c\n", extra);
    return 0;
}
