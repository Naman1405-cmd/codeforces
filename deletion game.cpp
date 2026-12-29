#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int erased = 0;

    for (int i = n - 1; i >= 0; --i) {
        bool can_erase = false;
        int target = a[i];
        int l = 0, r = i - 1;
        
        while (l <= r) {
            int sum = a[l] + a[r];
            if (sum == target) {
                can_erase = true;
                break;
            } else if (sum < target) {
                ++l;
            } else {
                --r;
            }
        }
        
        if (can_erase) {
            ++erased;
        }
    }

    cout << erased << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
