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
    int n,x;
    cin >> n >> x;
    vector<ll> p(n);
    f(i,n) cin >> p[i];
    sort(p.begin(),p.end());
    int ans = 0;
    int ptr = n-1;
    f(i,n) {
        int cur = p[i];
        while(i < ptr && cur+p[ptr] > x) {
            ptr--;
            ans++;
        }
        if(i <= ptr && ptr >= 0) {
            ans++;
            ptr--;
        }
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