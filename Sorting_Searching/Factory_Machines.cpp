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
    ll n,t;
    cin >> n >> t;
    vector<ll> a(n);
    ll min_k = 1e9;
    f(i,n) {
        cin >> a[i];
        min_k = min(min_k,a[i]);
    }
    ll l = 1;
    ll r = min_k * t;
    while(l < r) {
        ll mid = l + (r-l)/2;
        ll total = 0;
        f(i,n) {
            total += mid / a[i];
            if(total >= t) break;
        }
        if(total >= t) r = mid;
        else l = mid+1;
    }
    cout << l << el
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