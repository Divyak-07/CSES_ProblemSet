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
    vector<string> v;
    f(i,n) {
    	string s;
    	cin >> s;
    	v.push_back(s);
    }
    vector<vector<int>> dp(n,vector<int> (n,0));
    dp[0][0] = 1;
    f(i,n) {
    	f(j,n) {
    		if(v[i][j] == '.') {
    			if(i > 0) {
    				(dp[i][j] += dp[i-1][j]) %= MOD;
    			}
    			if(j > 0) {
    				(dp[i][j] += dp[i][j-1]) %= MOD;
    			}
    		} 
    		else{
    			dp[i][j] = 0;
    		}
    	}
    }
    cout << dp[n-1][n-1] << el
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