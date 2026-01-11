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
    vector<int> a(n);
    f(i,n) cin >> a[i];
    map<int,int> cnt;
    f(i,k) {
        cnt[a[i]]++;
    }
    cout << cnt.size() << " ";
    f(i,n-k) {
        int out = a[i];
        int in = a[i+k];
        cnt[out]--;
        if(cnt[out] == 0) {
            cnt.erase(out);
        }
        cnt[in]++;
        cout << cnt.size() << " ";
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    while(t--) {
        solve();
    }
}