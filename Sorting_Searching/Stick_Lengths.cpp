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
    f(i,n) cin >> a[i];
    sort(a.begin(),a.end());
    ll med = 0;
    if(n&1) {
        med = a[(n-1)/2];
    }
    else{
        med = (a[(n-1)/2] + a[(n+1)/2]) / 2;
    }
    ll cost = 0;
    f(i,n) {
        cost += abs(a[i]-med);
    }
    cout << cost << el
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