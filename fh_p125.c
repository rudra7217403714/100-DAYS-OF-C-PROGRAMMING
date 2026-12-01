#include <stdio.h>

int main() {
    FILE *file = fopen("example.txt", "a");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    char buffer[256];
    printf("Enter a new line of text: ");
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        fprintf(file, "%s", buffer);
        printf("Text appended successfully.\n");
    }

    fclose(file);
    return 0;
}