#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el "\n";
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
int solve(int n, int k) {
	if(n == 1) return 1;
	if(k <= n/2) return 2*k;
	int rem = k - n/2;
	if(n % 2 == 0) {
		int res = solve(n/2,rem);
		return 2*res - 1;
	}
	else{
		int res = solve(n / 2 + 1, rem);
		if(res == 1) return n;
		else return 2*(res-1) - 1;
	}
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
    	int n,k;
    	cin >> n >> k;
        cout << solve(n,k) << el; 
    }
}