#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int cntB = count(s.begin(), s.end(), 'B');
        if (cntB == n) {
            cout << n << '\n';
            continue;
        }
        if (cntB == 0) {
            cout << max(1, n / 2) << '\n';
            continue;
        }

        long long ans = cntB;
        int i = 0;
        while (i < n) {
            if (s[i] == 'R') {
                int j = i;
                while (j < n && s[j] == 'R') j++;
                int len = j - i;
                if (len >= 2) {
                    ans += len / 2;
                }
                i = j;
            } else {
                i++;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
