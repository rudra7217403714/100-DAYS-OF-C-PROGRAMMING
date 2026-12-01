#include <stdio.h>
#include <math.h>

int findPivotO1(int n) {
    long long total_sum = (long long)n * (n + 1) / 2;
    long long x = (long long)sqrt(total_sum);

    if (x * x == total_sum) {
        return (int)x;
    }
    return -1;
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%d\n", findPivotO1(n));
    }
    return 0;
}