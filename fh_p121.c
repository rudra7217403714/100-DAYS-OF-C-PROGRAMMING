#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char name[100];
    int age;

    // Open the file in write mode ("w")
    fp = fopen("info.txt", "w");

    // Check if the file was created/opened successfully
    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    // Take user's name as input
    printf("Enter Name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; // Remove trailing newline character

    // Take user's age as input
    printf("Enter Age: ");
    scanf("%d", &age);

    // Write formatted data to the file
    fprintf(fp, "Name: %s Age: %d\n", name, age);

    // Close the file to save changes
    fclose(fp);

    // Display confirmation message
    printf("File created successfully! Data written to info.txt\n");

    return 0;
}