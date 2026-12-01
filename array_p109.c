#include <stdio.h>

int maxSubarraySum(int arr[], int n, int k) {
    // Compute the sum of the first window of size k
    int window_sum = 0;
    for (int i = 0; i < k; i++) {
        window_sum += arr[i];
    }

    int max_sum = window_sum;

    // Slide the window from left to right
    for (int i = k; i < n; i++) {
        // Add the next element and remove the first element of the previous window
        window_sum += arr[i] - arr[i - k];
        if (window_sum > max_sum) {
            max_sum = window_sum;
        }
    }

    return max_sum;
}

int main() {
    int n, k;

    // Input size of the array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];

    // Input array elements
    printf("Enter %d elements separated by space: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input subarray size k
    printf("Enter subarray size k: ");
    scanf("%d", &k);

    // Validate k
    if (k <= 0 || k > n) {
        printf("Invalid input: k must be between 1 and %d.\n", n);
        return 1;
    }

    int result = maxSubarraySum(arr, n, k);
    printf("Maximum sum of subarray of size %d is: %d\n", k, result);

    return 0;
}