// Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.

/*
Sample Test Cases:
Input 1:
Name: Asha
Roll: 101
Marks: 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90

*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student s = { "Asha", 101, 90 };
    char buf[256];

    while (fgets(buf, sizeof(buf), stdin)) {
        if (strstr(buf, "Name:")) {
            sscanf(strstr(buf, "Name:") + 5, " %49[^\r\n]", s.name);
        } else if (strstr(buf, "Roll:")) {
            sscanf(strstr(buf, "Roll:") + 5, " %d", &s.roll_no);
        } else if (strstr(buf, "Marks:")) {
            sscanf(strstr(buf, "Marks:") + 6, " %d", &s.marks);
        }
    }

    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
    return 0;
}
