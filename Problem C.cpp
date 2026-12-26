#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long mn, mx;
};

struct SegTree {
    int n;
    vector<long long> a;
    vector<Node> tree;

    SegTree(const vector<long long>& arr) : n((int)arr.size() - 1), a(arr), tree(4 * n + 4) {
        build(1, 1, n);
    }

    static Node merge_node(const Node& L, const Node& R) {
        return {min(L.mn, R.mn), max(L.mx, R.mx)};
    }

    void build(int idx, int l, int r) {
        if (l == r) {
            tree[idx] = {a[l], a[l]};
            return;
        }
        int mid = (l + r) >> 1;
        build(idx << 1, l, mid);
        build(idx << 1 | 1, mid + 1, r);
        tree[idx] = merge_node(tree[idx << 1], tree[idx << 1 | 1]);
    }

    void update(int idx, int l, int r, int pos, long long val) {
        if (l == r) {
            a[pos] = val;
            tree[idx] = {val, val};
            return;
        }
        int mid = (l + r) >> 1;
        if (pos <= mid) update(idx << 1, l, mid, pos, val);
        else update(idx << 1 | 1, mid + 1, r, pos, val);
        tree[idx] = merge_node(tree[idx << 1], tree[idx << 1 | 1]);
    }

    static bool straddles(long long u, long long v, long long x) {
        return min(u, v) <= x && x <= max(u, v);
    }

    int find_pair(int idx, int l, int r, long long x) const {
    if (l == r) return -1;
    int mid = (l + r) >> 1;

    const Node& L = tree[idx << 1];
    if (L.mn <= x && x <= L.mx) {
        int res = find_pair(idx << 1, l, mid, x);
        if (res != -1) return res;
    }
    if (straddles(a[mid], a[mid + 1], x)) return mid;
    return find_pair(idx << 1 | 1, mid + 1, r, x);
} ffgh

hmvhjgfjgj
@xvxfbcgnhmhmghjh
kj


    int query(long long x) const {
        if (x < tree[1].mn || x > tree[1].mx) return -1;
        return find_pair(1, 1, n, x);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        vector<long long> a(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];

        SegTree st(a);
        while (q--) {
            int type;
            cin >> type;
            if (type == 1) {
                int p;
                long long v;
                cin >> p >> v;
                st.update(1, 1, n, p, v);
            } else {
                long long x;
                cin >> x;
                cout << st.query(x) << '\n';
            }
        }
    }
    return 0;
}
