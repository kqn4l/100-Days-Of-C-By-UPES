// Q133: Create an enum for months and print how many days each month has.

/*
Sample Test Cases:
Input 1:
FEB
Output 1:
28 or 29 days

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC
};

int main() {
    char input[50];
    if (scanf("%49s", input) != 1) {
        strcpy(input, "FEB");
    }

    for (int i = 0; input[i]; i++) input[i] = toupper(input[i]);

    if (strncmp(input, "FEB", 3) == 0) {
        printf("28 or 29 days\n");
    } else if (strncmp(input, "APR", 3) == 0 || strncmp(input, "JUN", 3) == 0 ||
               strncmp(input, "SEP", 3) == 0 || strncmp(input, "NOV", 3) == 0) {
        printf("30 days\n");
    } else {
        printf("31 days\n");
    }

    return 0;
}
