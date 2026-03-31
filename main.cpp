#include <iostream>
#include <iomanip>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    // dp[i][j] = expected days to eat j apples when we currently have i apples
    // i: current number of apples (from n down to n-m)
    // j: number of apples we still need to eat
    vector<vector<double>> dp(n + 1, vector<double>(m + 1, 0.0));

    // Base case: if we need to eat 0 apples, it takes 0 days
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 0.0;
    }

    // Fill the DP table
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m && j <= i; j++) {
            double sum = 0.0;

            // Case 1: eat t apples where t < j (we need to continue)
            for (int t = 1; t < j; t++) {
                sum += dp[i - t][j - t];
            }

            // Case 2: eat exactly j apples (we're done)
            sum += 0.0;  // dp[i-j][0] = 0

            // Case 3: eat t apples where t > j (we've already eaten enough)
            // These cases contribute 0 days of additional waiting
            for (int t = j + 1; t <= i; t++) {
                sum += 0.0;
            }

            dp[i][j] = 1.0 + sum / i;
        }
    }

    // The answer is dp[n][m]
    cout << fixed << setprecision(2) << dp[n][m] << endl;

    return 0;
}
