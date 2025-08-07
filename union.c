//reverse string using union
#include <stdio.h>
#include <string.h>

union Data {
    char str[100];
};

int main() {
    union Data data;
    int i, len;

    printf("Enter a string: ");
    gets(data.str); // Warning: gets() is unsafe; use fgets() in real programs

    len = strlen(data.str);
    printf("Reversed string: ");
    for (i = len - 1; i >= 0; i--) {
        printf("%c", data.str[i]);
    }

    return 0;
}
//count
#include <stdio.h>
#include <string.h>

union Data {
    char str[100];
};

int main() {
    union Data d;
    int i, count = 0;

    printf("Enter a string: ");
    fgets(d.str, sizeof(d.str), stdin);

    for (i = 0; d.str[i] != '\0'; i++) {
        char ch = d.str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' ||
            ch == 'O' || ch == 'U') {
            count++;
        }
    }

    printf("Number of vowels: %d\n", count);
    return 0;
}
//#include <stdio.h>

union Number {
    int num;
};

int main() {
    union Number n;

    printf("Enter a number: ");
    scanf("%d", &n.num);

    if (n.num % 2 == 0)
        printf("%d is Even\n", n.num);
    else
        printf("%d is Odd\n", n.num);

    return 0;
}
//to store number
#include <stdio.h>

union Numbers {
    int a, b; // Shares memory, not useful for two values
};

int main() {
    union Numbers num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1.a);

    printf("Enter second number: ");
    scanf("%d", &num2.a); // using .a to avoid conflict; different unions

    if (num1.a > num2.a)
        printf("Greater number is: %d\n", num1.a);
    else
        printf("Greater number is: %d\n", num2.a);

    return 0;
}
