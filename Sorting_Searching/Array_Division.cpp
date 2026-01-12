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
bool isPos(const vector<int> &a, int k, ll mid) {
    int cnt = 1;
    ll cur_sum = 0;
    for(int x : a) {
        if(x > mid) return false;
        if(cur_sum + x > mid) {
            cnt++;
            cur_sum = x;
        }
        else {
            cur_sum += x;
        }
    }
    return cnt <= k;
}
void solve() {
    int n,k;
    cin >> n >> k;
    vector<int> a(n);
    ll l = 0;
    ll h = 0;
    f(i,n) {
        cin >> a[i];
        if(a[i] > l) l = a[i];
        h += a[i];
    }
    ll ans = h;
    while(l <= h) {
        ll mid = l + (h-l)/2;
        if(isPos(a,k,mid)) {
            ans = mid;
            h = mid-1;
        }
        else l = mid + 1;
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