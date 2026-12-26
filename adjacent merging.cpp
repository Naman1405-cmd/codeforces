#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

long long maxStoneMergeScore(const vector<long long>& a) {
    int n = a.size();
    vector<long long> pref(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        pref[i + 1] = pref[i] + a[i];
    }

    auto rangeSum = [&](int l, int r) {
        return pref[r + 1] - pref[l];
    };

    vector<vector<long long>> dp(n, vector<long long>(n, 0));

    for (int len = 2; len <= n; ++len) {
        for (int l = 0; l + len - 1 < n; ++l) {
            int r = l + len - 1;
            long long best = 0;
            for (int k = l; k < r; ++k) {
                long long leftSum = rangeSum(l, k);
                long long rightSum = rangeSum(k + 1, r);
                long long score = dp[l][k] + dp[k + 1][r] + llabs(leftSum - rightSum);
                best = max(best, score);
            }
            dp[l][r] = best;
        }
    }

    return dp[0][n - 1];
}

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    cout << maxStoneMergeScore(a) << "\n";
    return 0;
}
