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
    int n;
    cin >> n;
    vector<int> dp(n+1,1e9);
    dp[0] = 0;
    h(i,1,n) {
        string s = to_string(i);
    	f(j,(int)s.size()) {
    		dp[i] = min(dp[i],dp[i-(s[j]-'0')]+1);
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