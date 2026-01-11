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
    string s;
    cin >> s;
    int n = s.length();
    vector<int> lps = computeLPS(s);
    vector<int> borders;
    int cur_len = lps[n-1];
    while(cur_len > 0) {
        borders.push_back(cur_len);
        cur_len = lps[cur_len-1];
    }
    sort(borders.begin(),borders.end());
    for(int len : borders) {
        cout << len << " ";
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