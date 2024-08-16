#include <stdio.h>

union Student {
    int roll;
    char name[20];
    float cgpa;
};

int main() {
    union Student Student1 = {33, "Aditya", 9.5};
    union Student Student2 = {35, "Aditya", 10.0};

    // Print details of Student1
    printf("Student1 Roll Number: %d, Name: %s, CGPA: %.1f\n", Student1.roll, Student1.name, Student1.cgpa);

    // Print details of Student2
    printf("Student2 Roll Number: %d, Name: %s, CGPA: %.1f\n", Student2.roll, Student2.name, Student2.cgpa);

    return 0;
}