// Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.

/*
Sample Test Cases:
Input 1:
Existing File: data.txt (Content before execution: Hello world)
User Input: This is appended text.
Output 1:
File updated successfully with appended text.
Explanation 1:
Output File (data.txt after execution): Hello world\nThis is appended text.

*/
#include <stdio.h>

int main() {
    char filename[100];
    printf("Enter filename: ");
    scanf("%s", filename);
    getchar(); // clear newline

    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error opening file in append mode.\n");
        return 1;
    }

    char line[500];
    printf("Enter line to append: ");
    if (fgets(line, sizeof(line), stdin) != NULL) {
        fputs(line, fp);
    }

    fclose(fp);
    printf("Appended successfully.\n");
    return 0;
}
