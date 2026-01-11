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
    int n,x;
    cin >> n >> x;
    vector<int> b(n);
    f(i,n) cin >> b[i];
    vector<int> s(n);
    f(i,n) cin >> s[i];
    vector<vector<int>> dp(n+1,vector<int> (x+1,0));
    h(i,1,n) {
    	h(j,0,x) {
    		dp[i][j] = dp[i-1][j];
    		int left = j - b[i-1];
    		if(left >= 0) {
    			dp[i][j] = max(dp[i][j], dp[i-1][left] + s[i-1]);
    		}
    	}
    }
    cout << dp[n][x] << el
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