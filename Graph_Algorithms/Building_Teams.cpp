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
int team[N];
bool possible = true;
void solve() {
    int n,m;
    cin >> n >> m;
    f(i,m) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    h(i,1,n) {
        if(team[i] == 0) {
            queue<int>q;
            q.push(i);
            team[i] = 1;
            while(!q.empty()) {
                int u = q.front();
                q.pop();
                for(int v : g[u]) {
                    if(team[v] == 0) {
                        if(team[u] == 1) team[v] = 2;
                        else team[v] = 1;
                        q.push(v);
                    }
                    else{
                        if(team[u] == team[v]) {
                            possible = false;
                            break;
                        }
                    }
                }
                if(!possible) break;
            }
        }
        if(!possible) break;
    }
    if(possible) {
        h(i,1,n) {
            cout << team[i] << " ";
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