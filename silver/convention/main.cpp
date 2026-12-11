#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, m, c;
int t[100005];

bool check(int wait) {
  int buses = 1;
  int start = 0;
  for (int i = 1; i < n; i++) {
    if (t[i]-t[start] > wait || i-start == c) {
      buses++;
      start = i;
    }
  }
  return buses <= m;
}

int main() {
  freopen("convention.in", "r", stdin);
  freopen("convention.out", "w", stdout);
  cin >> n >> m >> c;
  for (int i = 0; i < n; i++) cin >> t[i];
  sort(t, t+n);
  int lo = 0, hi = 1000000000;
  while (lo < hi) {
    int mid = (lo+hi)/2;
    if (check(mid)) hi = mid;
    else lo = mid+1; 
  }
  cout << lo << endl;
}
