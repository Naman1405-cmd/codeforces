#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void dfs1(int u, int p, const vector<vector<int>>& adj, const vector<int>& a,
          vector<int>& bad_cnt, int& f1) {
    for (int v : adj[u]) {
        if (v == p) continue;
        dfs1(v, u, adj, a, bad_cnt, f1);
        int is_bad = (a[v] >= a[u]) ? 1 : 0;
        bad_cnt[u] += bad_cnt[v] + is_bad;
        if (bad_cnt[v] > 0 || is_bad) {
            f1++;
        }
    }
}

void dfs2(int u, int p, int cur_bad, const vector<vector<int>>& adj, const vector<int>& a,
          const vector<int>& bad_cnt, vector<int>& f) {
    for (int v : adj[u]) {
        if (v == p) continue;
        int u_to_v_bad = (a[v] >= a[u]) ? 1 : 0;
        int v_to_u_bad = (a[u] >= a[v]) ? 1 : 0;

        int v_side_bad = bad_cnt[v];
        int u_side_bad = cur_bad - bad_cnt[v] - u_to_v_bad;

        if (a[u] == a[v]) {
            f[v] = f[u];
        } else if (a[u] < a[v]) {
            f[v] = f[u] - (u_side_bad == 0 ? 1 : 0);
        } else {
            f[v] = f[u] + (v_side_bad == 0 ? 1 : 0);
        }

        int next_bad = cur_bad - u_to_v_bad + v_to_u_bad;
        dfs2(v, u, next_bad, adj, a, bad_cnt, f);
    }
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> bad_cnt(n + 1, 0);
    vector<int> f(n + 1, 0);

    int f1 = 1; // root 1 always survives
    dfs1(1, 0, adj, a, bad_cnt, f1);
    f[1] = f1;

    dfs2(1, 0, bad_cnt[1], adj, a, bad_cnt, f);

    int min_f = *min_element(f.begin() + 1, f.end());
    int count_opt = 0;
    for (int i = 1; i <= n; ++i) {
        if (f[i] == min_f) {
            count_opt++;
        }
    }
    cout << count_opt << '\n';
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
