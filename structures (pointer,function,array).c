//structurer mark and roll number
#include <stdio.h>

// Function that adds two numbers using pointers
void add(int *a, int *b, int *sum) {
    *sum = *a + *b;
}

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Call function with address of variables
    add(&num1, &num2, &result);

    printf("Sum = %d\n", result);

    return 0;
}
//define structure using pointer
#include <stdio.h>

// Function that adds two numbers using pointers
void add(int *a, int *b, int *sum) {
    *sum = *a + *b;
}

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Call function with address of variables
    add(&num1, &num2, &result);

    printf("Sum = %d\n", result);

    return 0;
}
//total mark
#include <stdio.h>

// Function that adds two numbers using pointers
void add(int *a, int *b, int *sum) {
    *sum = *a + *b;
}

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Call function with address of variables
    add(&num1, &num2, &result);

    printf("Sum = %d\n", result);

    return 0;
}
array of structure
#include <stdio.h>

// Define structure
struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];  // array of structures
    int i, n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input details
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);  // use fgets if names contain spaces

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display details
    printf("\n--- Student Details ---\n");
    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll No: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}
}
