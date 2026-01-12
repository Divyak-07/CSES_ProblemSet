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
    vector<ll>pre(n+1,0);
    f(i,n) {
        ll x;
        cin >> x;
        pre[i+1] = pre[i] + x;
    }
    ll ans = 0;
    ll l = 1;
    ll h = 1;
    while(h != n+1 && l <= h) {
        if((pre[h]-pre[l-1]) == x) {
            ans++;
            l++;
        }
        if((pre[h]-pre[l-1]) <= x) h++;
        else l++;
        while(l > h) h++;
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