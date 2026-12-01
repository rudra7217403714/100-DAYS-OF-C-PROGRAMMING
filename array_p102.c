#include <stdio.h>

// Function to find the 0-based index of the ceil of x
int findCeil(int arr[], int n, int x) {
    int low = 0;
    int high = n - 1;
    int ceilIndex = -1;

    while (low <= high) {
        // Calculate mid safely to avoid integer overflow
        int mid = low + (high - low) / 2;

        if (arr[mid] >= x) {
            ceilIndex = mid;   // Potential answer found
            high = mid - 1;    // Move left to find the first occurrence
        } else {
            low = mid + 1;     // Move right to look for larger numbers
        }
    }

    return ceilIndex;
}

int main() {
    int n, x;

    // Step 1: Read array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Step 2: Read sorted array elements
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Read target element x
    printf("Enter x: ");
    scanf("%d", &x);

    // Step 4: Find and print result
    int result = findCeil(arr, n, x);
    printf("%d\n", result);

    return 0;
}