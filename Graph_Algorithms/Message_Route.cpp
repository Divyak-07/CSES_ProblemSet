#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 1e5 + 5;
vector<int> g[N];
bool vis[N];
int par[N];
void solve() {
    int n,m;
    cin >> n >> m;
    f(i,m) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    queue<int> q;
    q.push(1);
    vis[1] = true;
    par[1] = -1;
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        if(u == n) break;
        for(int v : g[u]) {
            if(!vis[v]) {
                vis[v] = true;
                par[v] = u;
                q.push(v);
            }
        }
    }
    if(vis[n]) {
        vector<int> path;
        int cur = n;
        while(cur != -1) {
            path.push_back(cur);
            cur = par[cur];
        }
        reverse(path.begin(),path.end());
        cout << path.size() << el
        f(i,(int)path.size()) {
            cout << path[i] << " ";
        }
        cout << "\n";
    }
    else{
        cout << "IMPOSSIBLE" << el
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