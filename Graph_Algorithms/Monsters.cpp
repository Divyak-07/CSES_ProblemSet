#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const int INF = 1e9;
int n,m;
struct Point {
    int r,c;
};
int dr[] = {-1,1,0,0};
int dc[] = {0,0,-1,1};
char dChar[] = {'U','D','L','R'};
bool isValid(int r, int c) {
    return r >=0 && r < n && c >= 0 && c < m;
}
void solve() {
    cin >> n >> m;
    vector<string> g(n);
    vector<vector<int>> monster_dist(n, vector<int>(m,INF));
    vector<vector<int>> player_dist(n, vector<int>(m,INF));
    vector<vector<int>> previous_step(n, vector<int>(m,-1));
    queue<Point> q;
    Point start;
    f(i,n) {
        cin >> g[i];
        f(j,m) {
            if(g[i][j] == 'M') {
                q.push({i,j});
                monster_dist[i][j] = 0;
            }
            else if(g[i][j] == 'A') {
                start = {i,j};
            }
        }
    }
    while(!q.empty()) {
        Point cur = q.front();
        q.pop();
        f(i,4) {
            int nr = cur.r + dr[i];
            int nc = cur.c + dc[i];
            if(isValid(nr, nc) && g[nr][nc] != '#' && monster_dist[nr][nc] == INF) {
                monster_dist[nr][nc] = monster_dist[cur.r][cur.c] + 1;
                q.push({nr, nc});
            }
        }
    }
    q = queue<Point>();
    q.push(start);
    player_dist[start.r][start.c] = 0;
    Point endPos = {-1,-1};
    while(!q.empty()) {
        Point cur = q.front();
        q.pop();
        if(cur.r == 0 || cur.r == n-1 || cur.c == 0 || cur.c == m-1) {
            endPos = cur;
            break;
        }
        f(i,4) {
            int nr = cur.r + dr[i];
            int nc = cur.c + dc[i];
            if(isValid(nr, nc) && g[nr][nc] != '#' && player_dist[nr][nc] == INF) {
                if (player_dist[cur.r][cur.c] + 1 < monster_dist[nr][nc]) {
                    player_dist[nr][nc] = player_dist[cur.r][cur.c] + 1;
                    previous_step[nr][nc] = i;
                    q.push({nr,nc});
                }
            }
        }
    }
    if(endPos.r != -1) {
        cout << "YES" << el
        string path = "";
        int r = endPos.r;
        int c = endPos.c;
        while(r != start.r || c != start.c) {
            int dirIdx = previous_step[r][c];
            path += dChar[dirIdx];
            r -= dr[dirIdx];
            c -= dc[dirIdx];
        }
        reverse(path.begin(),path.end());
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