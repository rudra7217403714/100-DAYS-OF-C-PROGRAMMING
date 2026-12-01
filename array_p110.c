#include <stdio.h>
#include <stdlib.h>

void printSlidingWindowMax(int arr[], int n, int k) {
    if (n == 0 || k <= 0) return;


    int *dq = (int *)malloc(n * sizeof(int));
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        
        if (front <= rear && dq[front] <= i - k) {
            front++;
        }

        
        while (front <= rear && arr[dq[rear]] < arr[i]) {
            rear--;
        }

        // 3. Add the current element's index to the back
        dq[++rear] = i;

        // 4. Once the first window of size k is reached, print the maximum
        if (i >= k - 1) {
            printf("%d", arr[dq[front]]);
            if (i < n - 1) {
                printf(" "); // Print space between numbers, avoiding trailing space
            }
        }
    }
    printf("\n");
    free(dq);
}

int main() {
    int n, k;

    // Taking dynamic input from the user
    printf("Enter the number of elements (n): ");
    if (scanf("%d", &n) != 1) return 1;

    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter window size (k): ");
    scanf("%d", &k);

    printf("Output: ");
    printSlidingWindowMax(arr, n, k);

    free(arr);
    return 0;
}