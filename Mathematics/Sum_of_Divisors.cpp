#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const long long INV2 = 500000004;
void solve() {
    ll n;
    cin >> n;
    ll sum = 0;
    ll l = 1;
    while(l <= n) {
        ll val = n / l;
        ll r = n / val;
        ll cnt1 = (r % MOD + l % MOD) % MOD;
        ll cnt2 = (r - l + 1) % MOD;
        ll sum_l_r = (cnt1*cnt2) % MOD;
        sum_l_r = (sum_l_r * INV2) % MOD;
        ll contribution = ((val % MOD) * sum_l_r) % MOD;
        sum = (sum + contribution) % MOD;
        l = r + 1;
    }
    cout << sum << el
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