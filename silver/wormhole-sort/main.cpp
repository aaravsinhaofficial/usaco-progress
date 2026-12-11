#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
#define pb push_back
#define mp make_pair

const int MAXN = 100005;
int n, m;
int p[MAXN];
vector<pii> adj[MAXN];
int comp[MAXN];

bool check(int w) {
	memset(comp, 0, sizeof(comp));
	int c = 0;
	for (int i = 1; i <= n; i++) {
		if (comp[i] != 0) continue;
		c++;
		comp[i] = c;
		queue<int> q;
		q.push(i);
		while (!q.empty()) {
			int u = q.front();
			q.pop();	
			for (int j = 0; j < adj[u].size(); j++) {
				int v = adj[u][j].first;
				if (adj[u][j].second < w) continue;
				if (comp[v] == 0) {
					comp[v] = c;
					q.push(v);
				}
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		if (comp[i] != comp[p[i]]) return false;
	}
	return true;
}

int main() {
	freopen("wormsort.in", "r", stdin);
	freopen("wormsort.out", "w", stdout);
	cin >> n >> m;
	bool sorted = true;
	for (int i = 1; i <= n; i++) {
		cin >> p[i];
		if (p[i] != i) sorted = false;
	}
	int hi = 0;
	for (int i = 0; i < m; i++) {
		int a, b, w;
		cin >> a >> b >> w;
		adj[a].pb(mp(b, w));
		adj[b].pb(mp(a, w));
		hi = max(hi, w);
	}
	if (sorted) {
		cout << -1 << endl;
		return 0;
	}
	int lo = 1;
	while (lo < hi) {
		int mid = (lo+hi+1)/2;
		cerr << lo << " " << hi << " " << mid << endl;
		if (check(mid)) lo = mid;
		else hi = mid-1;
	}
	cout << lo << endl;
}
