#include <stdio.h>
#include <stdlib.h>

// Function to compute product of array except self in O(n) time
int* productExceptSelf(int* nums, int numsSize) {
    // Allocate memory for the answer array
    int* answer = (int*)malloc(numsSize * sizeof(int));
    if (answer == NULL) {
        return NULL; // Handle memory allocation failure
    }

    // Step 1: Calculate prefix products and store them in answer
    int prefix = 1;
    for (int i = 0; i < numsSize; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Step 2: Multiply by suffix products on the fly
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    return answer;
}

// Helper function to print arrays cleanly
void printArray(int* arr, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) printf(", ");
    }
    printf("]\n");
}

int main() {
    // Test Case 1: Standard positive integers
    int nums1[] = {1, 2, 3, 4};
    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    int* ans1 = productExceptSelf(nums1, size1);
    
    printf("Input:  ");
    printArray(nums1, size1);
    printf("Output: ");
    printArray(ans1, size1); // Expected: [24, 12, 8, 6]
    printf("\n");
    free(ans1); // Free dynamically allocated memory

    // Test Case 2: Array containing a zero and negative numbers
    int nums2[] = {-1, 1, 0, -3, 3};
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    int* ans2 = productExceptSelf(nums2, size2);
    
    printf("Input:  ");
    printArray(nums2, size2);
    printf("Output: ");
    printArray(ans2, size2); // Expected: [0, 0, 9, 0, 0]
    printf("\n");
    free(ans2);

    // Test Case 3: Array containing multiple zeros
    int nums3[] = {0, 4, 0};
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    int* ans3 = productExceptSelf(nums3, size3);
    
    printf("Input:  ");
    printArray(nums3, size3);
    printf("Output: ");
    printArray(ans3, size3); // Expected: [0, 0, 0]
    free(ans3);

    return 0;
}