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

const int MX = 100005;

int N;
pii A[MX];
int cut[MX];

void setIO(string name) {
	ios_base::sync_with_stdio(0); cin.tie(0);
	freopen((name+".in").c_str(), "r", stdin);
	freopen((name+".out").c_str(), "w", stdout);
}

int main() {
	setIO("sort");
	cin >> N;
	FOR(i,0,N) {
		cin >> A[i].f;
		A[i].s = i;
	}
	sort(A, A+N);
	int mx = 0;
	FOR(i,1,N) {
		mx = max(mx, A[i-1].s);
		cut[i] = max(1, mx-i+1);
	}
	ll ans = 0;
	FOR(i,0,N) ans += max(cut[i], cut[i+1]);
	cout << ans << endl;
}