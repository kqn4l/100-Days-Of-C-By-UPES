// Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    char input[50];
    if (scanf("%49s", input) != 1) {
        strcpy(input, "GUEST");
    }

    for (int i = 0; input[i]; i++) input[i] = toupper(input[i]);

    enum Role r;
    if (strcmp(input, "ADMIN") == 0) r = ADMIN;
    else if (strcmp(input, "USER") == 0) r = USER;
    else r = GUEST;

    switch (r) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }

    return 0;
}
