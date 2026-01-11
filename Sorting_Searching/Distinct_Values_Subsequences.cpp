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
    vector<int> a(n);
    f(i,n) cin >> a[i];
    map<int,int> m;
    f(i,n) {
        m[a[i]]++;
    }
    ll ans = 1;
    for(auto p : m) {
        ans = (1LL * ans * (p.second + 1)) % MOD;
    }
    ans += (MOD - 1);
    cout << ans % MOD << el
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