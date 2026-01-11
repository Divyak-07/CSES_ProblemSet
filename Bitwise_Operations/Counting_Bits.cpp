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
    ll n;
    cin >> n;
    ll total_ones = 0;
    f(i,60) {
        ll power = 1LL << i;
        ll block_size = power * 2;
        ll total_numbers = n + 1;
        ll full_blocks = total_numbers / block_size;
        total_ones += full_blocks * power;
        ll rem = total_numbers % block_size;
        if(rem > power) {
            total_ones += (rem - power);
        }
    }
    cout << total_ones << el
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