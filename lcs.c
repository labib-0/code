#include <stdio.h>

int main() {
    char X[] = "ABCDGH";
    char Y[] = "AEDFHR";

    int m = 6, n = 6;

    // Create DP table and initialize everything to 0
    int dp[7][7] = {0};

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {

            // If characters match, increase LCS length by 1
            if (X[i-1] == Y[j-1])
                dp[i][j] = dp[i-1][j-1] + 1;

            // Otherwise, take the larger value from above or left
            else if (dp[i-1][j] > dp[i][j-1])
                dp[i][j] = dp[i-1][j];

            else
                dp[i][j] = dp[i][j-1];
        }
    }

    // Last cell contains the final LCS length
    printf("LCS Length = %d", dp[m][n]);

    return 0;
}
