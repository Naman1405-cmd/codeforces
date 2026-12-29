#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n,m,x,y;
    cin>>n>>m>>x>>y;

    if (x==1 || x==n || y==1 || y==m) {
        cout<<"Alice\n";
        return;
    }

    if ((n*m)%2==0) {
        cout<<"Alice\n";
    } else {
        cout<<"Bob\n";
    }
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
