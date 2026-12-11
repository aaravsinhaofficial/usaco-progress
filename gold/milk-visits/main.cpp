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
const int LOG = 17;

int N, M;
int T[MX];
vector<int> adj[MX];
int dep[MX], up[MX][LOG+1];
int qa[MX], qb[MX], qc[MX], ql[MX];
vector<int> qs[MX];
int last[MX], old[MX];
int stk[MX], top;
bool seen[MX];
char res[MX];

void setIO(string name) {
	ios_base::sync_with_stdio(0); cin.tie(0);
	freopen((name+".in").c_str(), "r", stdin);
	freopen((name+".out").c_str(), "w", stdout);
}

int lca(int a, int b) {
    if (dep[a] < dep[b]) swap(a, b);
    int d = dep[a]-dep[b];
    for (int k = LOG; k >= 0; k--) {
        if (d&(1<<k)) a = up[a][k];
    }
    if (a == b) return a;
    for (int k = LOG; k >= 0; k--) {
        if (up[a][k] != up[b][k]) {
            a = up[a][k];
            b = up[b][k];
        }
    }
    return up[a][0];
}

int main() {
	setIO("milkvisits");
	cin >> N >> M;
	FOR(i,1,N+1) cin >> T[i];
	FOR(i,0,N-1) {
		int a, b;
		cin >> a >> b;
		adj[a].pb(b);
		adj[b].pb(a);
	}
	queue<int> q;
	q.push(1);
	up[1][0] = 1;
	while (!q.empty()) {
		int u = q.front(); q.pop();
		FOR(k,1,LOG+1) up[u][k] = up[up[u][k-1]][k-1];
		for (int v : adj[u]) {
			if (v == up[u][0]) continue;
			up[v][0] = u;
			dep[v] = dep[u]+1;
			q.push(v);
		}
	}
	FOR(i,0,M) {
		cin >> qa[i] >> qb[i] >> qc[i];
		res[i] = '0';
		if (qa[i] == qb[i]) continue;
		ql[i] = dep[lca(qa[i], qb[i])];
		qs[qa[i]].pb(i);
		qs[qb[i]].pb(i);
	}
	memset(last, -1, sizeof(last)); 
	stk[top++] = 1;
	while (top > 0) {
		int u = stk[top-1];
		if (!seen[u]) {
			seen[u] = true;
			old[u] = last[T[u]];
			last[T[u]] = dep[u];
			for (int i : qs[u]) {
				if (last[qc[i]] >= ql[i]) res[i] = '1';
			}
			for (int v : adj[u]) {
				if(v != up[u][0]) stk[top++] = v;
			}
		}
		else {
			last[T[u]] = old[u];
			top--;
		}
	}
	FOR(i,0,M) cout << res[i];
	cout << endl;
}
