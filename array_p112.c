#include <stdio.h>

// Helper function to return the maximum of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

int maxSubarraySum(int arr[], int n) {
    // Initialize both variables with the first element
    // This ensures the least negative element is returned if all elements are negative
    int max_so_far = arr[0];
    int current_max = arr[0];

    for (int i = 1; i < n; i++) {
        // Decide whether to extend the current subarray or start a new one
        current_max = max(arr[i], current_max + arr[i]);
        // Update the global maximum if the current subarray sum is greater
        max_so_far = max(max_so_far, current_max);
    }

    return max_so_far;
}

int main() {
    int n;
    
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n]; // Variable-length array (supported in C99 and later)
    printf("Enter %d integer elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    int result = maxSubarraySum(arr, n);
    printf("Maximum contiguous subarray sum: %d\n", result);

    return 0;
}