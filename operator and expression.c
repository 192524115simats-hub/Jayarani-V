 //sum
 #include <stdio.h>

int main() {
    int a = 5, b = 3;
    int sum = a + b;

    printf("Sum = %d\n", sum);
    return 0;
}
 //sub
 #include <stdio.h>

int main() {
    int a, b, result;

    printf("Enter two numbers (a and b): ");
    scanf("%d %d", &a, &b);

    result = a + (~b + 1);  // a - b = a + (-b) using two's complement

    printf("Result (a - b) = %d\n", result);
    return 0;
}
//odd or even
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("%d is even.\n", num) : printf("%d is odd.\n", num);

    return 0;
}
//  bitwise and ternary
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("%d is even.\n", num) : printf("%d is odd.\n", num);

    return 0;
}
