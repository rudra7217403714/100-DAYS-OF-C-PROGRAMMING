#include <stdio.h>
#include <stdlib.h>

int findMajorityElement(int nums[], int n) {
    if (n <= 0) {
        return -1;
    }

    // Step 1: Find a potential candidate (Boyer-Moore Voting Algorithm)
    int candidate = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = nums[i];
        }
        if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Step 2: Verify if the candidate appears strictly more than n / 2 times
    int actualCount = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) {
            actualCount++;
        }
    }

    if (actualCount > n / 2) {
        return candidate;
    }

    return -1;
}

int main() {
    int n;

    // Read the size of the array
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("-1\n");
        return 0;
    }

    // Dynamically allocate memory for the array
    int *nums = (int *)malloc(n * sizeof(int));
    if (nums == NULL) {
        return 1; // Memory allocation failed
    }

    // Read array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int result = findMajorityElement(nums, n);
    printf("%d\n", result);

    // Free allocated memory
    free(nums);
    return 0;
}