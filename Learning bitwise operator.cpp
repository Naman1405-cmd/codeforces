#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }

    vector<vector<int>>groups;
    groups.push_back(move(a));

    int ans = 0;
    
    for (int bit=19;bit>=0;bit--){
        vector<vector<int>>next_groups;
        int mask=1<<bit;

        for (const auto& g : groups){
            vector<int>g0,g1;
            for (int x : g){
                if (x & mask){
                    g1.push_back(x);
                } else{
                    g0.push_back(x);
                }
            }
            if((int)g0.size()>=k){
                next_groups.push_back(move(g0));
            }
            if((int)g1.size()>=k){
                next_groups.push_back(move(g1));
            }
        }

        if(!next_groups.empty()){
            groups=move(next_groups);
        }else{
            ans |= mask;
        }
    }

    cout<<ans<<"\n";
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
