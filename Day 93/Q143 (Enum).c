// Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/

#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    struct Student students[3] = {
        {"Ravi", 101, 95},
        {"Sita", 102, 85},
        {"Aman", 103, 88}
    };
    int n = 3;

    int topIdx = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[topIdx].marks) {
            topIdx = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", students[topIdx].name, students[topIdx].marks);
    return 0;
}
