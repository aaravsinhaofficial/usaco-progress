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

int n;
vector<int> bit;

void upd(int i) {
	for (i++; i <= n; i += i&-i) bit[i]++;
}

int qry(int i) {
	int r = 0;
	for (; i > 0; i -= i&-i) r += bit[i];
	return r;
}

void solve() {
	cin >> n;
	vector<pii> v(n);
	FOR(i,0,n) {
		cin >> v[i].f;
		v[i].s = i;
	}
	sort(all(v));
	bit.assign(n+1, 0);
	ll ans = 0;
	int i = 0;
	while (i < n) {
		int j = i;
		while (j < n && v[j].f == v[i].f) j++;
		FOR(k,i,j) {
			int l = qry(v[k].s);
			ans += min(l, i-l);
		}
		FOR(k,i,j) upd(v[k].s);
		i = j;
	}
	cout << ans << "\n";
}

int main() {
	ios_base::sync_with_stdio(0); cin.tie(0);
	int t;
	cin >> t;
	while(t--) solve();
}
