#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[1000];
    int capitalizeNext = 1; // Flag to capitalize the next letter

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        // If it's a letter
        if (isalpha(str[i])) {
            if (capitalizeNext) {
                str[i] = toupper(str[i]);
                capitalizeNext = 0; // Reset flag after capitalizing
            } else {
                str[i] = tolower(str[i]);
            }
        } 
        // Check for sentence-ending punctuation
        else if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            capitalizeNext = 1;
        }
    }

    printf("Sentence case: %s", str);

    return 0;
}