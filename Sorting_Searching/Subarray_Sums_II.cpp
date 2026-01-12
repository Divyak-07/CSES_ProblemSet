// this code can also be used for part 1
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
    map<ll,ll> pre_cnts;
    pre_cnts[0] = 1;
    ll cur_pre = 0;
    ll ans = 0;
    f(i,n) {
        cur_pre += a[i];
        ll req = cur_pre-x;
        if(pre_cnts.count(req)) {
            ans += pre_cnts[req];
        }
        pre_cnts[cur_pre]++;
    }
    cout << ans << el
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