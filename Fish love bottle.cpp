#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;


        if (n < l1 + 1) {
            cout << "Cat\n";
            continue;
        }

        long long nf = n - l1 - 1;
        long long mc = m + l1;
        if (mc < l2 + 1) {
            cout << "Fish\n";
            continue;
        }

        long long n_after_1 = nf + l2;
        long long m_after_1 = mc - l2 - 1;
        
        long long dF = l2 - l1 - 1;
        long long dC = l1 - l2 - 1;

        const long long INF = 4e18;

        long long tF = INF;
        if (dF < 0) {
            long long need = n_after_1 - (l1 + 1);
            if (need < 0) tF = 0;
            else tF = need / (-dF) + 1;
        }

        long long m_at_cat = m_after_1 + l1;
        long long tC = INF;
        if (dC < 0) {
            long long need = m_at_cat - (l2 + 1);
            if (need < 0) tC = 0;
            else tC = need / (-dC) + 1;
        }

        if (tF <= tC) {
            cout << "Cat\n";
        } else {
            cout << "Fish\n";
        }
    }
    return 0;
}
