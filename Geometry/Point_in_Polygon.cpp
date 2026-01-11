#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;

struct Point {
    ll x, y;
};

ll cross(const Point &a, const Point &b, const Point &c) {
    ll x1 = b.x - a.x;
    ll y1 = b.y - a.y;
    ll x2 = c.x - a.x;
    ll y2 = c.y - a.y;
    return x1 * y2 - y1 * x2;
}

bool onSegment(const Point &a, const Point &b, const Point &p) {
    if (cross(a, b, p) != 0) return false;
    return (min(a.x, b.x) <= p.x && p.x <= max(a.x, b.x) &&
            min(a.y, b.y) <= p.y && p.y <= max(a.y, b.y));
}

int pointInPolygon(const vector<Point> &poly, const Point &q) {
    int n = poly.size();
    f(i,n) {
        Point a = poly[i];
        Point b = poly[(i + 1) % n];
        if(onSegment(a, b, q)) return 0;
    }
    int cnt = 0;
    f(i,n) {
        Point a = poly[i];
        Point b = poly[(i + 1) % n];

        bool cond1 = (a.y > q.y);
        bool cond2 = (b.y > q.y);
        if(cond1 != cond2) {
            long double x_intersect = a.x + (long double)(b.x - a.x) * ( (long double)(q.y - a.y) ) /(long double)(b.y - a.y);
            if (x_intersect > (long double)q.x) {
                cnt++;
            }
        }
    }
    if (cnt % 2 == 1) return 1;  
    return -1;    
}

void solve() {
    int n,m;
    cin >> n >> m;
    vector<Point> poly(n);
    f(i,n) {
        cin >> poly[i].x >> poly[i].y;
    }
    while(m--) {
        Point q;
        cin >> q.x >> q.y;
        int res = pointInPolygon(poly, q);
        if(res == 0) cout << "BOUNDARY" << el
        else if(res == 1) cout << "INSIDE" << el
        else cout << "OUTSIDE" << el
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