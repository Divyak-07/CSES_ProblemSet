#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const int LOG = 20;
int up[N][LOG];
void solve() {
    int n,q;
    cin >> n >> q;
    h(i,0,n) {
        f(j,LOG) {
            up[i][j] = 0;   
        }
    }
    h(i,2,n) {
        int x;
        cin >> x;
        up[i][0] = x;
    }
    h(j,1,LOG-1) {
        h(i,1,n) {
            if(up[i][j-1] != 0) {
                up[i][j] = up[up[i][j-1]][j-1];
            }
            else up[i][j] = 0;
        }
    }
    while(q--) {
        int x,k;
        cin >> x >> k;
        f(i,LOG) {
            if((k >> i) & 1) {
                x = up[x][i];
            }
        }
        if(x == 0) cout << -1 << el
        else cout << x << el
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