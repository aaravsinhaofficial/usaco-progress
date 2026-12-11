import java.util.*;
import java.io.*;

public class Main {
	public static void main(String[] args) throws IOException {
		Scanner sc = new Scanner(new File("gymnastics.in"));
		PrintWriter pw = new PrintWriter(new File("gymnastics.out"));
		int k = sc.nextInt();
		int n = sc.nextInt();
		int[][] pos = new int[k][n+1];
		for (int i = 0; i < k; i++) {
			for (int j = 0; j < n; j++) {
				int cow = sc.nextInt();
				pos[i][cow] = j;
			}
		}
		
		int ans = 0;
		for (int a = 1; a <= n; a++) {
			for (int b = 1; b <= n; b++) {
				if (a == b) continue;
				boolean better = true;
				for (int i = 0; i < k; i++) {
					if (pos[i][a] > pos[i][b]) better = false;
				}
				if (better) ans++;
			}
		}
		pw.println(ans);
		pw.close();
	}
}
