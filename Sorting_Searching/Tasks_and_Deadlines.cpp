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
    int n;
    cin >> n;
    ll ans = 0;
    vector<int> a(n);
    f(i,n) {
        int x,y;
        cin >> x >> y;
        ans += y;
        a[i] = x;
    }
    sort(a.begin(),a.end());
    vector<ll> pre(n+1,0);
    h(i,1,n) {
        pre[i] = pre[i-1] + a[i-1];
    }
    h(i,1,n) {
        ans -= pre[i];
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