#include <stdio.h>
#include <stdlib.h>

void firstNegativeInWindow(int arr[], int n, int k) {
    // Array to simulate a queue storing indices of negative numbers
    int *queue = (int *)malloc(n * sizeof(int));
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        // 1. Remove indices that are out of the current window
        while (front <= rear && queue[front] < i - k + 1) {
            front++;
        }

        // 2. Add the current element's index if it is negative
        if (arr[i] < 0) {
            queue[++rear] = i;
        }

        // 3. Once the first window of size k is reached, print the result
        if (i >= k - 1) {
            if (front <= rear) {
                printf("%d", arr[queue[front]]);
            } else {
                printf("0");
            }
            
            // Print space between outputs, avoiding a trailing space
            if (i < n - 1) {
                printf(" ");
            }
        }
    }
    printf("\n");
    free(queue);
}

int main() {
    int n, k;

    // Read array size
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1) return 1;

    int *arr = (int *)malloc(n * sizeof(int));

    // Read array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read window size k
    printf("Enter window size k: ");
    scanf("%d", &k);

    firstNegativeInWindow(arr, n, k);

    free(arr);
    return 0;
}