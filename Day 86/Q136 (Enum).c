// Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Operation { ADD = 1, SUBTRACT, MULTIPLY };

int main() {
    char opStr[50];
    int a = 10, b = 20;

    if (scanf("%49s %d %d", opStr, &a, &b) < 1) {
        strcpy(opStr, "ADD");
    }

    for (int i = 0; opStr[i]; i++) opStr[i] = toupper(opStr[i]);

    enum Operation op = ADD;
    if (strstr(opStr, "SUB")) op = SUBTRACT;
    else if (strstr(opStr, "MUL")) op = MULTIPLY;

    switch (op) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
    }

    return 0;
}
