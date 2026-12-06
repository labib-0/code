#include <stdio.h>

int main() {
    float weight[20], profit[20], x[20] = {0};
    float capacity, total = 0, temp;
    int n;

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weight and profit:\n");

    for (int i = 0; i < n; i++)
        scanf("%f %f", &weight[i], &profit[i]);

    printf("Enter capacity: ");
    scanf("%f", &capacity);

    // Sort items by profit/weight ratio (highest first)
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (profit[i]/weight[i] < profit[j]/weight[j]) {

                // Swap weights
                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;

                // Swap profits
                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;
            }
        }
    }

    // Take items until the bag is full
    for (int i = 0; i < n && capacity > 0; i++) {

        // Take the full item if it fits
        if (weight[i] <= capacity)
            x[i] = 1;

        // Otherwise, take only the portion that fits
        else
            x[i] = capacity / weight[i];

        // Add profit and reduce remaining capacity
        total += x[i] * profit[i];
        capacity -= x[i] * weight[i];
    }

    printf("Result vector: ");

    for (int i = 0; i < n; i++)
        printf("%.2f ", x[i]);

    printf("\nMaximum Profit = %.2f", total);

    return 0;
}
