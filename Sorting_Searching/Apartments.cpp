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
   int n,m,k;
   cin >> n >> m >> k;
   vector<ll> a(n);
   vector<ll> b(m);
   f(i,n) cin >> a[i];
   f(i,m) cin >> b[i]; 
   sort(a.begin(),a.end());
   sort(b.begin(),b.end());
   int ans = 0;
   int ptr = 0;
   f(i, n) {
        while (ptr < m && b[ptr] < a[i] - k) ptr++;
        if (ptr < m && b[ptr] <= a[i] + k) {
            ans++;
            ptr++; 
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