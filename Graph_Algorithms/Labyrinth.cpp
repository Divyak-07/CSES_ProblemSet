#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
struct Point {
    int x,y;
};
int dx[] = {-1,1,0,0};
int dy[] = {0,0,-1,1};
char dirs[] = {'U', 'D', 'L', 'R'};
int n,m;
vector<string> g;
vector<vector<bool>> vis;
vector<vector<int>> previous_step;

bool isValid(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m && g[x][y] != '#' && !vis[x][y];
}
void solve() {
    cin >> n >> m;
    g.resize(n);
    vis.assign(n, vector<bool>(m,false));
    previous_step.assign(n, vector<int> (m,-1));
    Point start, end;
    f(i,n) {
        cin >> g[i];
        f(j,m) {
            if(g[i][j] == 'A') start = {i,j};
            else if(g[i][j] == 'B') end = {i,j};
        }
    }
    queue<Point> q;
    q.push(start);
    vis[start.x][start.y] = true;
    bool found = false;
    while(!q.empty()) {
        Point cur = q.front();
        q.pop();
        if(cur.x == end.x && cur.y == end.y) {
            found = true;
            break;
        }
        f(i,4) {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];
            if(isValid(nx,ny)) {
                vis[nx][ny] = true;
                previous_step[nx][ny] = i;
                q.push({nx,ny});
            }
        }
    }
    if(found) {
        cout << "YES" << el
        string path = "";
        Point cur = end;
        while(cur.x != start.x || cur.y != start.y) {
            int p = previous_step[cur.x][cur.y];
            path += dirs[p];
            cur.x -= dx[p];
            cur.y -= dy[p];
        } 
        reverse(path.begin(), path.end());
        cout << path.length() << el
        cout << path << el
    }
    else {
        cout << "NO" << el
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