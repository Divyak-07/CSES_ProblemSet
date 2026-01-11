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
    deque<int> q;
    h(i,1,n) {
        q.push_back(i);
    }
    vector<int> res;
    while(!q.empty()) {
        q.push_back(q.front());
        q.pop_front();
        res.push_back(q.front());
        q.pop_front();
    }
    f(i,n) {
        cout << res[i] << " ";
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