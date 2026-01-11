#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 1e6 + 5;
int trie[N][26];
bool is_end[N];
int nodes_cnt = 1;
void insert(const string& s) {
    int cur = 0;
    for(char c : s) {
        int idx = c - 'a';
        if(trie[cur][idx] == 0) {
            trie[cur][idx] = nodes_cnt++;
        }
        cur = trie[cur][idx];
    }
    is_end[cur] = true;
}
void solve() {
    string s;
    cin >> s;
    int n = s.length();
    int k;
    cin >> k;
    f(i,k) {
        string word;
        cin >> word;
        insert(word);
    }
    vector<int> dp(n+1,0);
    dp[n] = 1;
    d(i,n-1,0) {
        int cur = 0;
        h(j,i,n-1) {
            int idx = s[j] - 'a';
            if(trie[cur][idx] == 0) break;
            cur = trie[cur][idx];
            if(is_end[cur]) {
                dp[i] = (dp[i] + dp[j+1]) % MOD;
            }
        }
    }
    cout << dp[0] << el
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