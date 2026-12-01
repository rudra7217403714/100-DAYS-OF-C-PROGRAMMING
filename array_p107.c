#include <stdio.h>

void findPreviousGreater(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int prevGreater = -1;
        
        // Search backwards from the element immediately to the left
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                prevGreater = arr[j];
                break; // Stop at the nearest greater element
            }
        }
        
        // Print in comma-separated fashion without a trailing comma
        if (i == n - 1) {
            printf("%d", prevGreater);
        } else {
            printf("%d, ", prevGreater);
        }
    }
    printf("\n");
}

int main() {
    // --- Sample Test Cases ---
    int arr1[] = {10, 4, 2, 20, 40, 12, 30};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    printf("Sample 1 Input:  10, 4, 2, 20, 40, 12, 30\n");
    printf("Sample 1 Output: ");
    findPreviousGreater(arr1, n1);
    printf("\n");

    int arr2[] = {10, 20, 30, 40};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    printf("Sample 2 Input:  10, 20, 30, 40\n");
    printf("Sample 2 Output: ");
    findPreviousGreater(arr2, n2);
    printf("\n");

    int arr3[] = {40, 30, 20, 10};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    printf("Sample 3 Input:  40, 30, 20, 10\n");
    printf("Sample 3 Output: ");
    findPreviousGreater(arr3, n3);
    printf("\n");

    // --- Custom User Input ---
    int n;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) == 1 && n > 0) {
        int arr[n];
        printf("Enter %d integers: ", n);
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        printf("Output: ");
        findPreviousGreater(arr, n);
    }

    return 0;
}