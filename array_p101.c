#include <stdio.h>
#include <stdlib.h>


int find_occurrence(const int *nums, int size, int target, int find_first) {
    int left = 0;
    int right = size - 1;
    int result_index = -1;

    while (left <= right) {
        // Prevents integer overflow compared to (left + right) / 2
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            result_index = mid;
            if (find_first) {
                right = mid - 1; // Narrow search to the left half
            } else {
                left = mid + 1;  // Narrow search to the right half
            }
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return result_index;
}

int main(void) {
    int size = 0;

    printf("Enter the number of elements in the sorted array: ");
    if (scanf("%d", &size) != 1 || size < 0) {
        fprintf(stderr, "Error: Invalid array size.\n");
        return EXIT_FAILURE;
    }

    if (size == 0) {
        printf("-1, -1\n");
        return EXIT_SUCCESS;
    }

    int *nums = (int *)malloc((size_t)size * sizeof(int));
    if (nums == NULL) {
        fprintf(stderr, "Error: Memory allocation failed.\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d sorted integers: ", size);
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &nums[i]) != 1) {
            fprintf(stderr, "Error: Invalid integer input.\n");
            free(nums);
            return EXIT_FAILURE;
        }
    }

    int target = 0;
    printf("Enter the target integer: ");
    if (scanf("%d", &target) != 1) {
        fprintf(stderr, "Error: Invalid target input.\n");
        free(nums);
        return EXIT_FAILURE;
    }

    int first_index = find_occurrence(nums, size, target, 1);
    int last_index = find_occurrence(nums, size, target, 0);

    printf("%d, %d\n", first_index, last_index);

    free(nums);
    return EXIT_SUCCESS;
}