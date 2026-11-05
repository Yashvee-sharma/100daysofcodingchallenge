// Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed
Explanation 1:
FAILURE corresponds to a failed operation message.

*/
#include <stdio.h>
#include <string.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    char status_str[20];
    printf("Enter status (SUCCESS/FAILURE/TIMEOUT): ");
    scanf("%s", status_str);

    enum Status s;
    if (strcmp(status_str, "SUCCESS") == 0) s = SUCCESS;
    else if (strcmp(status_str, "FAILURE") == 0) s = FAILURE;
    else s = TIMEOUT;

    switch (s) {
        case SUCCESS:
            printf("Operation successful\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }

    return 0;
}
