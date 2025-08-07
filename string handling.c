//string length
#include <stdio.h>

int main() {
    char str[100];
    int length = 0;

    printf("Enter a string: ");
    gets(str);  //

    // Calculate length manually
    while (str[length] != '\0') {
        length++;
    }

    printf("Length of the string is: %d\n", length);

    return 0;
}
//reverse string
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], rev[100];
    int i, len;

    printf("Enter a string: ");
    gets(str);

    len = strlen(str);

    for (i = 0; i < len; i++) {
        rev[i] = str[len - i - 1];
    }
    rev[i] = '\0'; // null-terminate

    printf("Reversed string: %s\n", rev);

    return 0;
}
//substring
#include <stdio.h>

void substring(char source[], char target[], int start, int length) {
    int i;
    for (i = 0; i < length; i++) {
        target[i] = source[start + i];
    }
    target[i] = '\0';
}

int main() {
    char str[100], sub[100];
    int start, length;

    printf("Enter the main string: ");
    gets(str);

    printf("Enter starting position (0-based index): ");
    scanf("%d", &start);

    printf("Enter length of substring: ");
    scanf("%d", &length);

    substring(str, sub, start, length);

    printf("Extracted substring: %s\n", sub);

    return 0;
}
//count word
#include <stdio.h>

void substring(char source[], char target[], int start, int length) {
    int i;
    for (i = 0; i < length; i++) {
        target[i] = source[start + i];
    }
    target[i] = '\0';  // null-terminate the string
}

int main() {
    char str[100], sub[100];
    int start, length;

    printf("Enter the main string: ");
    gets(str);  // ⚠ Use fgets in real projects (gets is unsafe)

    printf("Enter starting position (0-based index): ");
    scanf("%d", &start);

    printf("Enter length of substring: ");
    scanf("%d", &length);

    substring(str, sub, start, length);

    printf("Extracted substring: %s\n", sub);

    return 0;
}
