#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
ll n,k;
vector<ll> v;
ll total_cnt = 0;

void solve(int index, ll cur_div, int ele_picked) {
    h(i,index,k-1) {
        if(n / v[i] < cur_div) continue;
        ll next_div = cur_div * v[i];   
        if((ele_picked + 1) % 2 == 1) {
            total_cnt += n / next_div;
        }
        else{
            total_cnt -= n / next_div;
        }
        solve(i+1, next_div, ele_picked+1);
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> k;
    v.resize(k);
    f(i,k) cin >> v[i];
    solve(0,1,0);
    cout << total_cnt << el
}