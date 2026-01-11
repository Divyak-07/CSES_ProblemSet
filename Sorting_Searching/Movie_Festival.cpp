#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
bool cmp(pair<int,int>a,pair<int,int>b) {
    return a.second < b.second;
}
void solve() {
    int n;
    cin >> n;
    vector<pair<ll,ll>> v(n);
    f(i,n) {
        ll x,y;
        cin >> x >> y;
        v[i] = {x,y};
    }
    sort(v.begin(),v.end(),cmp);
    int ans = 0;
    int ptr = 0;
    ll temp = 0;
    while(ptr < n) {
        if(temp <= v[ptr].first) {
            temp = v[ptr].second;
            ptr++;
            ans++;
        }
        else ptr++;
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