#include <stdio.h>
#include <ctype.h>

int main() {
    char str[500];
    char *ptr;
    int words = 0;

    printf("Enter a sentence ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while (*ptr != '\0') {

        if (!isspace((unsigned char)*ptr)) {

            if (ptr == str ||
                isspace((unsigned char)*(ptr - 1))) {
                words++;
            }
        }

        ptr++;
    }

    printf("\nTotal words = %d\n", words);

    return 0;
}
