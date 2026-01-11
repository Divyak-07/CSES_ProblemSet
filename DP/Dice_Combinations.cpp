#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el "\n";
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
void solve() {
    ll n;
    cin >> n;
    vector<ll> dp(n+1,0);
    dp[0] = 1;
    h(i,1,n) {
    	for(int j = 1; j <= 6 && i-j >= 0; j++) {
    		(dp[i] += dp[i-j]) %= MOD;
    	}
    }
    cout << dp[n] << el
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