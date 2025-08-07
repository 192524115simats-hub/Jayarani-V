//check greater number
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        printf("%d is greater.\n", a);
    } else if (b > a) {
        printf("%d is greater.\n", b);
    } else {
        printf("Both numbers are equal.\n");
    }

    return 0;
}
//odd or even
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("%d is Even.\n", num);
    } else {
        printf("%d is Odd.\n", num);
    }

    return 0;
}
//check equal or not
#include <stdio.h>

int main() {
    int a, b;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Check equality using if
    if (a == b) {
        printf("The numbers are equal.\n");
    }

    if (a != b) {
        printf("The numbers are not equal.\n");
    }

    return 0;
}
//compare two numbers
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a == b) {
        printf("Both numbers are equal.\n");
    } else if (a > b) {
        printf("%d is greater than %d.\n", a, b);
    } else {
        printf("%d is greater than %d.\n", b, a);
    }

    return 0;
}
