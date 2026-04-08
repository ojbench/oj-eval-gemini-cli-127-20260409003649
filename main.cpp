#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<long long> nums(n + 2);
    nums[0] = 1;
    for (int i = 1; i <= n; ++i) {
        cin >> nums[i];
    }
    nums[n + 1] = 1;

    int N = n + 2;
    vector<vector<long long>> dp(N, vector<long long>(N, 0));

    for (int len = 2; len < N; ++len) {
        for (int i = 0; i < N - len; ++i) {
            int j = i + len;
            long long max_val = 0;
            long long mult = nums[i] * nums[j];
            for (int k = i + 1; k < j; ++k) {
                long long val = dp[i][k] + dp[k][j] + mult * nums[k];
                if (val > max_val) {
                    max_val = val;
                }
            }
            dp[i][j] = max_val;
        }
    }

    cout << dp[0][N - 1] << "\n";

    return 0;
}
