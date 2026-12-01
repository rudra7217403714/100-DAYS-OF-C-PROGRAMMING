#include <stdio.h>

int main() {
    FILE *file = fopen("numbers.txt", "r");
    if (file == NULL) {
        return 1;
    }

    int num;
    long long sum = 0;
    int count = 0;

    while (fscanf(file, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(file);

    double average = (count > 0) ? (double)sum / count : 0.0;

    printf("Sum: %lld\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}