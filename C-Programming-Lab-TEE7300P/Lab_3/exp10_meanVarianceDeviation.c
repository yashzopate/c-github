#include <stdio.h>
#include <math.h>

int main()
{
    int n;

    printf("Enter the number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    float values[n];
    float sum = 0.0;

    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &values[i]);
        sum += values[i];
    }

    float mean = sum / n;

    float sum_sq_diff = 0.0;
    for (int i = 0; i < n; i++) {
        float diff = values[i] - mean;
        sum_sq_diff += diff * diff;
    }

    float variance = sum_sq_diff / n;
    float deviation = sqrt(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);
    return 0;
}
