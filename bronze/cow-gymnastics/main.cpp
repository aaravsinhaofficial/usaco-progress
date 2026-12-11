#include <iostream>
#include <fstream>
using namespace std;

int K, N;
int place[11][21];

int main() {
	ifstream fin("gymnastics.in");
	ofstream fout("gymnastics.out");
	fin >> K >> N;
	for (int i = 0; i < K; i++) {
		for (int j = 0; j < N; j++) {
			int c;
			fin >> c; 
			place[i][c] = j;
		}
	}
	int ans = 0;
	for (int a = 1; a <= N; a++) {
		for (int b = a+1; b <= N; b++) {
			int cnt = 0;
			for (int i = 0; i < K; i++) {
				if (place[i][a] < place[i][b]) cnt++;
			}
			cout << a << " " << b << " " << cnt << endl;
			if (cnt == K || cnt == 0) ans++;
		}
	}
	fout << ans << endl;
	return 0;
}