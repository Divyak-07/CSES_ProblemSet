#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;

vector<int> computeLPS(const string& p) {
    int m = p.length();
    vector<int> lps(m);
    int len = 0;
    lps[0] = 0;
    int i = 1;
    while(i < m) {
        if(p[i] == p[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else{
            if(len != 0) {
                len = lps[len-1];
            }
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}
void solve() {
    string t,p;
    cin >> t >> p;
    int n = t.length();
    int m = p.length();
    if(m > n) {
        cout << 0 << el
        return;
    }
    vector<int> lps = computeLPS(p);
    int cnt = 0;
    int i = 0;
    int j = 0;
    while(i < n) {
        if(p[j] == t[i]) {
            j++;
            i++;
        }
        if(j == m) {
            cnt++;
            j = lps[j-1];
        }
        else if(i < n && p[j] != t[i]) {
            if(j != 0) {
                j = lps[j-1];
            }
            else i++;
        }
    }
    cout << cnt << el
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