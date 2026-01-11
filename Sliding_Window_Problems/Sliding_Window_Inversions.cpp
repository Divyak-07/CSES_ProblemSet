#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
class FenwickTree {
    int sz;
    vector<int> tree;
    public:
    FenwickTree(int n) : sz(n), tree(n+1,0) {}
    void update(int idx, int delta) {
        while(idx <= sz) {
            tree[idx] += delta;
            idx += idx & -idx;
        }
    }
    int query(int idx) {
        int sum = 0;
        while(idx > 0) {
            sum += tree[idx];
            idx -= idx & -idx;
        }
        return sum;
    }
};
void solve() {
    int n,k;
    cin >> n >> k;
    vector<int> a(n);
    f(i,n) cin >> a[i];
    vector<int> b = a;
    sort(b.begin(),b.end());
    b.erase(unique(b.begin(),b.end()),b.end());
    f(i,n) {
        a[i] = lower_bound(b.begin(),b.end(),a[i]) - b.begin() + 1;
    }
    FenwickTree bit(b.size());
    ll cur_inv = 0;
    f(i,k) {
        cur_inv += (i-bit.query(a[i]));
        bit.update(a[i],1);
    }
    cout << cur_inv << " ";
    f(i,n-k) {
        int out_val = a[i];
        int in_val = a[i+k];
        bit.update(out_val, -1);
        cur_inv -= bit.query(out_val-1);
        int cnt_larger = (k-1) - bit.query(in_val);
        cur_inv += cnt_larger;
        bit.update(in_val,1);
        cout << cur_inv << " ";
    }
    return;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    while(t--) {
        solve();
    }
}