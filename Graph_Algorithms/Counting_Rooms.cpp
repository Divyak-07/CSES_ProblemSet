#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
int n,m;
vector<string> grid;
int dx[4] = {-1,1,0,0};
int dy[4] = {0,0,-1,1};
void dfs(int r, int c) {
    grid[r][c] = '#';
    f(i,4) {
        int nr = r + dx[i];
        int nc = c + dy[i];
        if(nr >= 0 && nr < n && nc >= 0 && nc < m) {
            if(grid[nr][nc] == '.') {
                dfs(nr, nc);
            }
        }
    }
}
void solve() {
    cin >> n >> m;
    grid.resize(n);
    f(i,n) {
        cin >> grid[i];
    }
    int rooms = 0;
    f(i,n) {
        f(j,m) {
            if(grid[i][j] == '.') {
                rooms++;
                dfs(i,j);
            }
        }
    }
    cout << rooms << el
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