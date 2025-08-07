//positive or negative
#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 3; i++) {        // Outer loop for rows
        for (j = 1; j <= 5; j++) {    // Inner loop for columns
            printf("* ");
        }
        printf("\n");                 // Move to next line after inner loop
    }

    return 0;
}
//day
#include <stdio.h>
int main() {
    int day;
    printf("Enter day (1-3): ");
    scanf("%d", &day);

    switch(day) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        default: printf("Invalid day\n");
    }

    return 0;
}

// Break and continue
#include <stdio.h>
int main() {
    for (int i = 1; i <= 5; i++) {
        if (i == 3)
            continue;  // skips 3
        if (i == 5)
            break;     // stops before 5
        printf("%d\n", i);
    }
    return 0;
}
//reverse number


#include <stdio.h>

int main() {
    int num, reversed = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num = num / 10;
    }

    printf("Reversed number = %d\n", reversed);


    return 0;
}
