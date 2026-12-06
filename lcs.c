#include <stdio.h>
#include <string.h>
int main() {
char X[] = "ABCDGH";
char Y[] = "AEDFHR";
int m = strlen(X);
int n = strlen(Y);
int dp[m+1][n+1];
for (int i = 0; i <= m; i++) {
dp[i][0] = 0;
}
for (int j = 0; j <= n; j++) {
dp[0][j] = 0;
}
for (int i = 1; i <= m; i++) {
for (int j = 1; j <= n; j++) {
if (X[i-1] == Y[j-1]) {
dp[i][j] = dp[i-1][j-1] + 1;
} else {
if (dp[i-1][j] > dp[i][j-1])
dp[i][j] = dp[i-1][j];
else
dp[i][j] = dp[i][j-1];
}
}
}
printf("LCS Length = %d", dp[m][n]);
return 0;
}
