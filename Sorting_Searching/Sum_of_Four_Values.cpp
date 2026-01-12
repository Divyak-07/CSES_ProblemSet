#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update>ordered_set;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
void solve() {
    ll n,x;
    cin >> n >> x;
    vector<ll> a(n);
    f(i,n) cin >> a[i];
    unordered_map<ll,pair<int,int>> m;
    f(i,n) {
        h(j,i+1,n-1) {
            ll res = x - a[i] - a[j];
            if(m.count(res)) {
                cout << i+1 << " " << j+1 << " " <<  m[res].first << " " << m[res].second << el
                return;
            }
        }
        f(k,i) {
            m[a[k]+a[i]] = {k+1,i+1};
        }
    }
    cout << "IMPOSSIBLE" << el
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