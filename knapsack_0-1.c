#include <stdio.h>

int main() {
    int weight[] = {2, 3, 4, 1};
    int profit[] = {7, 9, 10, 4};

    int n = 4, capacity = 7;

    // Rows represent items, columns represent capacity
    int dp[5][8] = {0};

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= capacity; j++) {

            // First assume we do not take the item
            dp[i][j] = dp[i-1][j];

            // Check if the item fits inside the bag
            if (weight[i-1] <= j) {

                // Calculate profit if we take the item
                int take = profit[i-1] + dp[i-1][j-weight[i-1]];

                // Keep the option that gives more profit
                if (take > dp[i][j])
                    dp[i][j] = take;
            }
        }
    }

    // Last cell contains maximum profit
    printf("Maximum Profit = %d", dp[n][capacity]);

    return 0;
}
