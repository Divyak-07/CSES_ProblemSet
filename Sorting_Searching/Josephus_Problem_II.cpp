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
    vector<vector<int>> a;
    int root = sqrt(n);
    int r = 0, c = 0, cnt = 0;
    vector<int> v;
    h(i,1,n) {
        if(cnt > root) {
            cnt = 0;
            a.push_back(v);
            v.clear();
        }
        v.push_back(i);
        cnt++;
    }
    if(!v.empty()) {
        a.push_back(v);
    }
    f(i,n) {
        int j = k % (n - i);
        while(j) {
            if(c + j < (int)a[r].size()) {
                c += j;
                j = 0;
            }
            else{
                j -= a[r].size() - c;
                c = 0;
                r++;
            }
            if(r >= (int)a.size()) {
                r = 0;
            }
        }
        while((int)a[r].size() <= c) {
            c = 0;
            r++;
            if(r >= (int)a.size()) {
                r = 0;
            }
        }
        cout << a[r][c] << " ";
        if(i != n-1) {
            a[r].erase(a[r].begin() + c);
            while((int)a[r].size() <= c) {
                c = 0;
                r++;
                if(r >= (int)a.size()) {
                    r = 0;
                }
            }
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