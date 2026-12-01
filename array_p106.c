#include <stdio.h>

void findNextGreaterElements(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int nextGreater = -1;

        // Inner loop checks all elements to the right of arr[i]
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                nextGreater = arr[j];
                break; // Stop at the nearest greater element
            }
        }

        // Print in a comma-separated fashion
        printf("%d", nextGreater);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");
}

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Output: ");
    findNextGreaterElements(arr, n);

    return 0;
}