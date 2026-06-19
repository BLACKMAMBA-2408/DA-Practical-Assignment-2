#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, a, b, c;
    if (!(cin >> n >> a >> b >> c))
        return 0;

    vector<int> dp(n + 1, -INF);

    dp[0] = 0;

    for (int i = 1; i <= n; i++)
    {
        int res = -INF;

        if (i >= a)
            res = max(res, dp[i - a]);
        if (i >= b)
            res = max(res, dp[i - b]);
        if (i >= c)
            res = max(res, dp[i - c]);

        if (res != -INF)
        {
            dp[i] = res + 1;
        }
    }

    cout << dp[n] << endl;

    return 0;
}
