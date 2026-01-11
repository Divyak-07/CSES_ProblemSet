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
    string a;
    cin >> a;
    string b;
    cin >> b;
    int k = a.size();
    int m = b.size();
    vector<vector<int>> dp(k+1, vector<int> (m+1,1e9));
    dp[0][0] = 0;
    f(i,k+1) {
    	f(j,m+1) {
    		if(i) {
    			dp[i][j] = min(dp[])
    		}
    	}
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    while(t--) {
        solve();
    }
}