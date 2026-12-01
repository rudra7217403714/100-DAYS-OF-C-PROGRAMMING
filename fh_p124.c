#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *srcFile, *destFile;
    char srcName[100], destName[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%99s", srcName);

    printf("Enter destination filename: ");
    scanf("%99s", destName);

    srcFile = fopen(srcName, "r");
    if (srcFile == NULL) {
        printf("Error: Cannot open source file %s\n", srcName);
        return 1;
    }

    destFile = fopen(destName, "w");
    if (destFile == NULL) {
        printf("Error: Cannot open destination file %s\n", destName);
        fclose(srcFile);
        return 1;
    }

    while ((ch = fgetc(srcFile)) != EOF) {
        fputc(ch, destFile);
    }

    printf("File copied successfully to %s\n", destName);

    fclose(srcFile);
    fclose(destFile);

    return 0;
}