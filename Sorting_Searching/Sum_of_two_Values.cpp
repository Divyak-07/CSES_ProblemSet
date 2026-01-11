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
    int n,x;
    cin >> n >> x;
    vector<pair<int,int>> a(n);
    f(i,n) {
        int x;
        cin >> x;
        a[i] = {x,i+1};
    }
    sort(a.begin(),a.end());
    f(i,n) {
        int cur = x - a[i].first;
        int lo = 0;
        int hi = n - 1;
        while(hi - lo > 1) {
            int mid = (hi + lo)/2;
            if(a[mid].first < cur) lo = mid + 1;
            else hi = mid;
        }
        if(a[lo].second != a[i].second && a[lo].first == cur) {
            cout << a[i].second << " " << a[lo].second << el
            return;
        }
        else if(a[hi].second != a[i].second && a[hi].first == cur) {
            cout << a[i].second << " " << a[hi].second << el
            return;
        }
        else if(i == n-1) {
            cout << "IMPOSSIBLE" << el
            return;
        }
        else continue;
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