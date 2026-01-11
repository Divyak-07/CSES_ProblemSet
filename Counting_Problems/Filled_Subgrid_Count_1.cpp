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
    int n,k;
    cin >> n >> k;
    vector<vector<char>> g(n, vector<char> (n));
    f(i,n) {
        f(j,n) {
            char c;
            cin >> c;
            g[i][j] = c;
        }
    }
    vector<vector<int>> dp(n, vector<int> (n,0));
    vector<ll> cnt(26,0);
    f(i,n) {
        f(j,n) {
            char cur_char = g[i][j];
            int sz = 1;
            if(i > 0 && j > 0) {
                if(g[i-1][j] == cur_char && g[i][j-1] == cur_char && g[i-1][j-1] == cur_char) {
                    sz = min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]}) + 1;
                }
            }
            dp[i][j] = sz;
            cnt[cur_char-'A'] += sz;
        }
    }
    f(i,k) {
        cout << cnt[i] << el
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