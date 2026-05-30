#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s[10];
    int n, i, search, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input
    for (i = 0; i < n; i++) {
        printf("\nEnter Roll, Name, Marks: ");
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    // Display
    printf("\n--- Student Records ---\n");
    for (i = 0; i < n; i++) {
        printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    // Search
    printf("\nEnter roll number to search: ");
    scanf("%d", &search);

    for (i = 0; i < n; i++) {
        if (s[i].roll == search) {
            printf("Found: %d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
        }
    }

    if (!found)
        printf("Student not found\n");

    return 0;
}