#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;

    if (k == 1) {
        cout << n << endl;
        return 0;
    }

    vector<int> prev(n + 1, 1);  // dp[len-1]
    vector<int> curr(n + 1, 0);

    for (int len = 2; len <= k; ++len) {
        fill(curr.begin(), curr.end(), 0);
        for (int j = 1; j <= n; ++j) {
            for (int m = j; m <= n; m += j) {
                curr[m] = (curr[m] + (long long)prev[j]) % MOD;
            }
        }
        prev = curr;
    }

    long long ans = 0;
    for (int j = 1; j <= n; ++j) {
        ans = (ans + prev[j]) % MOD;
    }

    cout << ans << endl;
    return 0;
}
