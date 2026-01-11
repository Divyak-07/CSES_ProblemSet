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
    int n;
    cin >> n;
    vector<ll> a(n);
    vector<int> pos(n+1);
    f(i,n) {
        cin >> a[i];
        pos[a[i]] = i;
    }
    ll ans = 1;
    h(i,1,n-1) {
        if(pos[i] > pos[i+1]) {
            ans++;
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