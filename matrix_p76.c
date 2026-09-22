#include <stdio.h>
int main() {
    int rows, cols,i,j;
    int isSymmetric = 1; 

    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    if (rows != cols) {
        printf("\nNot symmetric: The matrix is not a square matrix.\n");
        return 0;
    }
    int matrix[rows][cols];
    printf("\nEnter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                isSymmetric = 0;
                break;
            }
        }
        if (isSymmetric == 0) {
            break;
        }
    }
    if (isSymmetric) {
        printf("\nTrue.\n");
    } else {
        printf("\nFalse.\n");
    }

    return 0;
}