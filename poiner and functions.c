//2d array
#include <stdio.h>

// Function to print 2D array using pointer
void print2D(int *arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            // Access element using pointer arithmetic
            printf("%d ", *(arr + i * cols + j));
        }
        printf("\n");
    }
}

int main() {
    int matrix[10][10];
    int rows, cols;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of %dx%d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Matrix is:\n");
    // Pass base address of matrix
    print2D(&matrix[0][0], rows, cols);

    return 0;
}
//sum of array
#include <stdio.h>

// Function to calculate sum of array using pointer
int sumArray(int *arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);  // pointer arithmetic
    }
    return sum;
}

int main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = sumArray(arr, n);  // passing array (as pointer)

    printf("Sum of array elements = %d\n", result);

    return 0;
}
//odd or even
#include <stdio.h>

// Function to check odd or even using pointer
void checkOddEven(int *num) {
    if (*num % 2 == 0)
        printf("%d is Even\n", *num);
    else
        printf("%d is Odd\n", *num);
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    // Call function with address of number
    checkOddEven(&number);

    return 0;
}
//sum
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
}#include <stdio.h>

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
