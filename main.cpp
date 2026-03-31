#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    // dp[k] = expected number of days to eat all k apples
    // Formula: dp[k] = 1 + (1/k) * sum(dp[i] for i=0 to k-1)
    vector<double> dp(m + 1, 0.0);

    // Base case: eating 0 apples takes 0 days
    dp[0] = 0.0;

    // Calculate expected days to eat k apples
    for (int k = 1; k <= m; k++) {
        double sum = 0.0;
        for (int i = 0; i < k; i++) {
            sum += dp[i];
        }
        dp[k] = 1.0 + sum / k;
    }

    // The answer is dp[m]
    cout << fixed << setprecision(2) << dp[m] << endl;

    return 0;
}
