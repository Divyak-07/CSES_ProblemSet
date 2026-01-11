#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
vector<pair<int, int>> tree;
int m;

void update(int node, int st, int end, int idx, int val) {
    if(st == end) {
        tree[node].first += val;
        tree[node].second = st;
        return;
    }
    int mid = (st + end) / 2;
    if(idx <= mid) {
        update(2*node, st, mid, idx, val);
    }
    else{
        update(2*node + 1, mid + 1, end, idx, val);
    }
    if(tree[2*node+1].first > tree[2*node].first) {
        tree[node] = tree[2*node+1];
    }
    else{
        tree[node] = tree[2*node];
    }
}
void solve() {
    int n,k;
    cin >> n >> k;
    vector<int> a(n);
    f(i,n) cin >> a[i];
    vector<int> vals = a;
    sort(vals.begin(),vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    auto get_id = [&](int val) {
        return lower_bound(vals.begin(),vals.end(),val) - vals.begin();
    };
    m = vals.size();
    tree.resize(4*m,{0,0});
    f(i,k) {
        update(1,0,m-1,get_id(a[i]),1);
    }
    cout << vals[tree[1].second] << " ";
    h(i,k,n-1) {
        update(1,0,m-1,get_id(a[i-k]),-1);
        update(1,0,m-1,get_id(a[i]),1);
        cout << vals[tree[1].second] << " ";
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