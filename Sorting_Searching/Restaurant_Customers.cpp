#include<bits/stdc++.h>
using namespace std;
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
    vector<pair<ll,ll>> p;
    f(i,n) {
        ll x,y;
        cin >> x >> y;
        p.push_back({x,1});
        p.push_back({y,-1});
    }
    sort(p.begin(),p.end());
    ll sum = 0;
    ll ans = 0;
    for(auto p : p) {
        sum += p.second;
        ans = max(ans,sum);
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