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
    int n,k;
    cin >> n >> k;
    vector<vector<char>> g(n, vector<char> (n));
    f(i,n) {
        f(j,n) {
            char c;
            cin >> c;
            g[i][j] = c;
        }
    } 
    vector<ll> cnt(26,0);
    vector<int> height(n,0);
    vector<ll> dp_cnt(n,0);
    f(i,n) {
        stack<int> s;
        int seg_start = 0;
        f(j,n) {
            if(i > 0 && g[i][j] == g[i-1][j]) {
                height[j]++;
            }
            else {
                height[j] = 1;
            }
            if(j > 0 && g[i][j] != g[i][j-1]) {
                while(!s.empty()) s.pop();
                seg_start = j;
            }
            while(!s.empty() && height[s.top()] >= height[j]) {
                s.pop();
            }
            if(s.empty()) {
                ll width = j - seg_start + 1;
                dp_cnt[j] = (ll)height[j] * width;
            }
            else{
                int prev_index = s.top();
                dp_cnt[j] = dp_cnt[prev_index] + (ll)height[j] * (j - prev_index);
            }
            s.push(j);
            cnt[g[i][j] - 'A'] += dp_cnt[j];
        }
    }
    f(i,k) {
        cout << cnt[i] << el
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