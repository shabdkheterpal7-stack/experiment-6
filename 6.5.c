#include <stdio.h>
#include <string.h>

// Function to reverse a string
void REVERSE(char str[]) {
    int length = strlen(str);
    int i;
    char temp;

    // Swap characters from start and end
    for (i = 0; i < length / 2; i++) {
        temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    gets(str); // Note: For simplicity. In modern C, use fgets instead.

    REVERSE(str); // Function call

    printf("\nReversed string: %s\n", str);

    return 0;
}
