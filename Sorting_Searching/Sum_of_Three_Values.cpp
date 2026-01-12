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
    vector<pair<ll,int>> a(n);
    f(i,n) {
        cin >> a[i].first;
        a[i].second = i+1;
    }
    bool ans = false;
    sort(a.begin(),a.end());
    f(i,n-2) {
        ll u = a[i].first;
        ll l = i+1;
        ll h = n-1;
        ll res = x - u;
        while(l < h) {
            if((a[l].first + a[h].first) == res) {
                cout << a[i].second << " " << a[l].second << " " << a[h].second << el;
                ans = true;
                break;
            }
            if((a[l].first + a[h].first) <= res) l++;
            else h--;
        }
        if(ans) break;
    }
    if(!ans) {
        cout << "IMPOSSIBLE" << el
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