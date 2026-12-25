#include <stdio.h>
#include <string.h>

void reverseString(char str[], int index) {

    if (index < 0) {
        return;
    }

    printf("%c", str[index]);

    reverseString(str, index - 1);
}

int main() {

    char str[] = "HELLO";

    printf("Reversed String: ");

    reverseString(str, strlen(str) - 1);

    return 0;
}
