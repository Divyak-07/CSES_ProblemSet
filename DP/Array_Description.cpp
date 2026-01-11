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
    int n,m;
    cin >> n >> m;
    vector<int> v(n);
    f(i,n) cin >> v[i];
    vector<vector<int>> dp(n, vector<int> (m+1,0));
    if(v[0] == 0) {
    	fill(dp[0].begin(),dp[0].end(),1);
    }
    else{
    	dp[0][v[0]] = 1;
    }
    h(i,1,n-1) {
    	if(v[i] == 0) {
    		h(j,1,m) {
    			for(int k : {j-1,j,j+1}) {
    				if(k >= 1 && k <= m) {
    					(dp[i][j] += dp[i-1][k]) %= MOD;
    				}
    			}
    		}
    	}
    	else{
    		for(int k : {v[i]-1,v[i],v[i]+1}) {
    			if(k >= 1 && k <= m) {
    				(dp[i][v[i]] += dp[i-1][k]) %= MOD;
    			}
    		}
    	}
    }
    int ans = 0;
    h(i,1,m) {
    	(ans += dp[n-1][i]) %= MOD;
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