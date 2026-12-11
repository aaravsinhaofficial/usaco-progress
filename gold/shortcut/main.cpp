#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,int> pli;
#define pb push_back
#define mp make_pair

const int MAXN = 10005;
const ll INF = 1e18;

int n, m, t;
ll c[MAXN];
vector<pii> adj[MAXN];
ll dist[MAXN];
bool vis[MAXN];
int par[MAXN];
int ord[MAXN], cnt;

void dijkstra() {
	for (int i = 1; i <= n; i++) {
		dist[i] = INF;
		par[i] = n+1;
	}
	priority_queue<pli, vector<pli>, greater<pli> > pq;
	dist[1] = 0;
	pq.push(mp(0, 1));
	while (!pq.empty()) {
		pli cur = pq.top();
		pq.pop(); 
		int u = cur.second;
		if (cur.first > dist[u]) continue;
		ord[cnt++] = u;
		for (int i = 0; i < adj[u].size(); i++) {
			int v = adj[u][i].first;
			ll d = cur.first+adj[u][i].second;
			if (d < dist[v]) {
				dist[v] = d;
				par[v] = u;
				pq.push(mp(d, v));
			}
			else if (d == dist[v]) {
				par[v] = min(par[v], u);
			}
		}
	}
}

int main() {
	freopen("shortcut.in", "r", stdin);
	freopen("shortcut.out", "w", stdout);
	cin >> n >> m >> t;
	for (int i = 1; i <= n; i++) cin >> c[i];
	for (int i = 0; i < m; i++) {
		int a, b, w;
		cin >> a >> b >> w;
		adj[a].pb(mp(b, w));
		adj[b].pb(mp(a, w));
	}
	dijkstra();
	ll ans = 0;
	for (int i = cnt-1; i >= 0; i--) {
		int u = ord[i];
		ans = max(ans, (dist[u]-t)*c[u]);
		if(u != 1) c[par[u]] += c[u];
	}
	cout << ans << endl;
}