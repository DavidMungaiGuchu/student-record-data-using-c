#include <stdio.h>

// Define a structure to hold student details
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Create an array of structures for 'n' students
    struct Student s[n];

    // Input data for each student
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display the stored information
    printf("\n--- Displaying Student Records ---\n");
    for (i = 0; i < n; i++) {
        printf("Student %d: Name: %s, Roll: %d, Marks: %.2f\n", 
                i + 1, s[i].name, s[i].roll, s[i].marks);
    }

    return 0;
}
