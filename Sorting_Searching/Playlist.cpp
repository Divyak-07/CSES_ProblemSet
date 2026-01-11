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
    vector<int> v(n);
    f(i,n) cin >> v[i];
    set<int>s;
    int l = 0;
    int ans = 0;
    f(i,n) {
        while(s.count(v[i])) {
            s.erase(v[l]);
            l++;
        }
        s.insert(v[i]);
        ans = max(ans, i - l + 1);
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