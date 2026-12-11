#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
#define pb push_back
#define mp make_pair
#define f first
#define s second
#define all(x) x.begin(), x.end()
#define FOR(i,a,b) for(int i=(a);i<(b);i++)

const int MX = 200005;
const ll INF = 1e18;

int N, Q;
ll arr[MX];
ll sum[4*MX], mn[4*MX], lazy[4*MX];

void setIO(string name) {
	ios_base::sync_with_stdio(0); cin.tie(0);
	freopen((name+".in").c_str(), "r", stdin);
	freopen((name+".out").c_str(), "w", stdout);
}

void pull(int x) {
    sum[x] = sum[2*x]+sum[2*x+1];
    mn[x] = min(mn[2*x], mn[2*x+1]);
}

void build(int x, int l, int r) {
    if (l == r) {
        sum[x] = mn[x] = arr[l];
        return;
    }
    int mid = (l+r)/2;
    build(2*x, l, mid);
    build(2*x+1, mid+1, r);
    pull(x);
}

void push(int x, int l, int r) {
    if (lazy[x] == 0) return;
    int mid = (l+r)/2;
    sum[2*x] += lazy[x]*(mid-l+1);
    mn[2*x] += lazy[x];
    lazy[2*x] += lazy[x];
    sum[2*x+1] += lazy[x]*(r-mid);
    mn[2*x+1] += lazy[x];
    lazy[2*x+1] += lazy[x];
    lazy[x] = 0;
}

void upd(int x, int l, int r, int a, int b, ll v) {
    if (b < l || r < a) return;
    if (a <= l && r <= b) {
        sum[x] += v*(r-l+1);
        mn[x] += v;
        lazy[x] += v;
        return;
    }
    push(x, l, r);
    int mid = (l+r)/2;
    upd(2*x, l, mid, a, b, v);
    upd(2*x+1, mid+1, r, a, b, v);
    pull(x);
}

ll qsum(int x, int l, int r, int a, int b) {
    if (b < l || r < a) return 0;
    if (a <= l && r <= b) return sum[x];
    push(x, l, r);
    int mid = (l+r)/2;
    return qsum(2*x, l, mid, a, b)+qsum(2*x+1, mid+1, r, a, b);
}

ll qmin(int x, int l, int r, int a, int b) {
    if (b < l || r < a) return INF;
    if (a <= l && r <= b) return mn[x];
    push(x, l, r);
    int mid = (l+r)/2;
    return min(qmin(2*x, l, mid, a, b), qmin(2*x+1, mid+1, r, a, b));
}

void show() {
	FOR(i,1,N+1) cerr << qsum(1, 1, N, i, i) << " ";
	cerr << endl;
}

int main() {
	setIO("haybales");
	cin >> N >> Q;
	FOR(i,1,N+1) cin >> arr[i];
	build(1, 1, N); 
	FOR(i,0,Q) {
		char c;
		int a, b;
		cin >> c >> a >> b;
		if (c == 'M') cout << qmin(1, 1, N, a, b) << "\n";
		else if (c == 'S') cout << qsum(1, 1, N, a, b) << "\n";
		else {
			ll v;
			cin >> v;
			upd(1, 1, N, a, b, v);
		}
	}
}
