#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
vector<int> g[N];
ll dp[N][2];

void dfs(int v, int p) {
    ll base = 0;
    vector<int> child;
    for(int u : g[v]) {
        if(u == p) continue;
        dfs(u, v);
        child.push_back(u);
        base += max(dp[u][0], dp[u][1]);
    }
    dp[v][0] = base;
    ll best = 0;
    for(int u : child) {
        ll candidate = base - max(dp[u][0], dp[u][1]) + dp[u][0] + 1;
        best = max(best,candidate);
    }
    dp[v][1] = best;
}
void solve() {
    int n;
    cin >> n;
    f(i,n-1) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs(1,0);
    cout << max(dp[1][0], dp[1][1]) << el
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