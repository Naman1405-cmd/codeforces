#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin>>n >>m;
    vector<long long>a(n),b(m);
    long long total_sum=0;

    for (int i=0;i<n;i++) {
        cin>>a[i];
        total_sum+=a[i];
    }
    for (int j=0;j<m;j++) {
        cin>>b[j];
        total_sum+=b[j];
    }

    sort(a.rbegin(),a.rend());
    sort(b.rbegin(),b.rend());

    vector<long long> prefA(n+1,0),prefB(m+1,0);
    for (int i=0;i<n;i++)prefA[i+1]=prefA[i]+a[i];
    for (int j=0;j<m;j++)prefB[j+1]=prefB[j]+b[j];

    auto calc=[](const vector<long long>& pref,int sz,int p,int r) -> long long {
        return pref[p]-(pref[sz]-pref[p+r]);
    };

    long long best_extra=numeric_limits<long long>::min();

    for (int pA=0;pA<n;pA++) {
        if (pA>=1 && pA<=m) {
            best_extra = max(best_extra,calc(prefA,n,pA,1)+calc(prefB,m,pA,0));
        }
        if (pA+1<=m) {
            best_extra=max(best_extra,calc(prefA,n,pA,1)+calc(prefB,m,pA+1,0));
        }
    }

    for (int pB=0;pB<m;pB++) {
        if (pB>=1 && pB<=n) {
            best_extra=max(best_extra,calc(prefA,n,pB,0)+calc(prefB,m,pB,1));
        }
        if (pB + 1 <= n) {
            best_extra=max(best_extra,calc(prefA,n,pB+1,0)+calc(prefB,m,pB,1));
        }
    }

    cout<<total_sum+best_extra<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
return 0;
}
