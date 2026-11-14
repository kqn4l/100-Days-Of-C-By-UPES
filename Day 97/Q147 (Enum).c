// Q147: Store employee data in a binary file using fwrite() and read using fread().

/*
Sample Test Cases:
Input 1:
Employee details entered and stored in file.
Output 1:
Displays employee data read from file.

*/

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee empWrite = { 101, "Raj", 55000.0f };
    const char *filename = "employee.bin";

    // Write to binary file
    FILE *fp = fopen(filename, "wb");
    if (fp) {
        fwrite(&empWrite, sizeof(struct Employee), 1, fp);
        fclose(fp);
    }

    // Read from binary file
    struct Employee empRead;
    fp = fopen(filename, "rb");
    if (fp) {
        if (fread(&empRead, sizeof(struct Employee), 1, fp) == 1) {
            printf("ID: %d | Name: %s | Salary: %.2f\n", empRead.id, empRead.name, empRead.salary);
        }
        fclose(fp);
    }

    return 0;
}
