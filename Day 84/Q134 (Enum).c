// Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    char input[50];
    if (scanf("%49s", input) != 1) {
        strcpy(input, "FAILURE");
    }

    for (int i = 0; input[i]; i++) input[i] = toupper(input[i]);

    enum Status s;
    if (strcmp(input, "SUCCESS") == 0) s = SUCCESS;
    else if (strcmp(input, "TIMEOUT") == 0) s = TIMEOUT;
    else s = FAILURE;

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
