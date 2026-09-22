#include <stdio.h>
int main() {
    int rows, cols,i,j;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    int matrix[rows][cols];
    int rowSums[rows];
    printf("\nEnter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        int current_sum = 0;
        for (j = 0; j < cols; j++) {
            current_sum += matrix[i][j];
        }
        rowSums[i] = current_sum; 
    }
    printf("\nThe Matrix is:\n");
    for (i = 0; i < rows; i++) {
        for (j= 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\nRow Sums Array:\n");
    for (i = 0; i < rows; i++) {
        printf("Row %d sum = %d\n", i + 1, rowSums[i]);
    }

    return 0;
}