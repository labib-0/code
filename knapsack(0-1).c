#include <stdio.h>

int main() {
    int weight[] = {2, 3, 4, 1};
    int profit[] = {7, 9, 10, 4};
    int n = 4, capacity = 7;
    int dp[5][8] = {0}; // n+1 = 5 ; capacity+1 = 8

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= capacity; j++) {

            dp[i][j] = dp[i-1][j];

            if (weight[i-1] <= j) {
                int p = profit[i-1] +
                        dp[i-1][j-weight[i-1]];

                if (p > dp[i][j]) {
                    dp[i][j] = p;
                }
            }
        }
    }

    printf("Maximum Profit = %d", dp[n][capacity]);

    return 0;
}
