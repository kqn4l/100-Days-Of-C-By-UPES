// Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    char buf[100];
    enum Gender g = MALE;

    if (fgets(buf, sizeof(buf), stdin)) {
        for (int i = 0; buf[i]; i++) buf[i] = toupper(buf[i]);
        if (strstr(buf, "FEMALE")) g = FEMALE;
        else if (strstr(buf, "OTHER")) g = OTHER;
        else g = MALE;
    }

    struct Person p;
    p.gender = g;

    if (p.gender == MALE) printf("Male\n");
    else if (p.gender == FEMALE) printf("Female\n");
    else printf("Other\n");

    return 0;
}
