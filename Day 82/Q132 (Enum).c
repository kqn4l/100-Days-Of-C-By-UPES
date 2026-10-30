// Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main() {
    char input[50];
    if (scanf("%49s", input) != 1) {
        strcpy(input, "GREEN");
    }

    for (int i = 0; input[i]; i++) input[i] = toupper(input[i]);

    enum TrafficLight light;
    if (strcmp(input, "RED") == 0) light = RED;
    else if (strcmp(input, "YELLOW") == 0) light = YELLOW;
    else light = GREEN;

    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
    }

    return 0;
}
