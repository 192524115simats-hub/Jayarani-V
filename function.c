//swap numbers
#include <stdio.h>

// Function declaration
int add(int a, int b);

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Function call
    result = add(num1, num2);

    printf("Sum = %d\n", result);

    return 0;
}
//swap numbers
#include <stdio.h>

// Function to swap and print (local only)
void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("Inside function: a = %d, b = %d\n", a, b);
}

int main() {
    int a = 10, b = 20;

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(a, b);  // Call by value

    printf("After function call: a = %d, b = %d\n", a, b);  // No change

    return 0;
}
//sub two numbers
#include <stdio.h>

// Function to subtract two numbers
int subtract(int a, int b) {
    return a - b;
}

int main() {
    int num1, num2, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Call the subtraction function
    result = subtract(num1, num2);

    printf("Subtraction result = %d\n", result);

    return 0;
}
//reverse a number
#include <stdio.h>

// Function to reverse a number
int reverse(int num) {
    int rev = 0;
    while (num != 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }
    return rev;
}

int main() {
    int number, result;

    printf("Enter a number: ");
    scanf("%d", &number);

    result = reverse(number);

    printf("Reversed number = %d\n", result);

    return 0;
}
