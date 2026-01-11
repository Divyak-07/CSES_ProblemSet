#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;

void insert(vector<ll>& basis, ll val) {
    for(ll b : basis) {
        val = min(val, val ^ b);
    }
    if(val > 0) {
        basis.push_back(val);
        sort(basis.begin(), basis.end(), greater<ll>());
    }
}
void solve() {
    int n,k;
    cin >> n >> k;
    vector<ll> basis;
    f(i,n) {
        int x;
        cin >> x;
        insert(basis,x);
    }
    sort(basis.begin(),basis.end());
    ll zero_cnt = (ll)n - basis.size();
    ll duplicates;
    if(zero_cnt >= 60) {
        duplicates = k + 1;
    }
    else {
        duplicates = (1LL << zero_cnt);
    }
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> pq;
    ll printed_cnt = 0;
    for(int i = 0; i < duplicates && printed_cnt < k; i++) {
        cout << 0 << " ";
        printed_cnt++;
    }
    if(printed_cnt < k && !basis.empty()) {
        pq.push({basis[0],0});
    }
    while(printed_cnt < k && !pq.empty()) {
        pair<ll,int> top = pq.top();
        pq.pop();
        ll val = top.first;
        int i = top.second;
        for(int d = 0; d < duplicates && printed_cnt < k; d++) {
            cout << val << " ";
            printed_cnt++;
        }
        if(i + 1 < (int)basis.size()) {
            pq.push({val ^ basis[i+1], i+1});
            pq.push({val ^ basis[i] ^ basis[i+1], i+1});
        }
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