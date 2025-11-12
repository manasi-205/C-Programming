#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        ch = ch + 32;  // Convert uppercase to lowercase
    else if (ch >= 'a' && ch <= 'z')
        ch = ch - 32;  // Convert lowercase to uppercase

    printf("Converted character: %c\n", ch);

    return 0;
}
