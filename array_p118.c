#include <stdio.h>

int main() {
    int n, i, num;
    long long expected_sum, actual_sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    expected_sum = (long long)n * (n + 1) / 2;

    printf("Enter %d integers between 0 and %d: ", n, n);
    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        actual_sum += num;
    }

    printf("Missing number: %lld\n", expected_sum - actual_sum);

    return 0;
}