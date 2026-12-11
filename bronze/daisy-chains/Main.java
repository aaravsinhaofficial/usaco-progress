import java.util.*;

public class Main {
	public static void main(String[] args) {
		Scanner sc = new Scanner(System.in);
		int n = sc.nextInt();
		int[] p = new int[n];
		for (int i = 0; i < n; i++) {
			p[i] = sc.nextInt();
		}
		int ans = 0;	
		for (int i = 0; i < n; i++) {
			int sum = 0;
			for (int j = i; j < n; j++) {
				sum += p[j];
				int len = j-i+1;
				if (sum%len != 0) continue;
				int avg = sum/len;
				boolean found = false;
				for(int k = i; k <= j; k++){
					if (p[k]==avg) found = true;
				}
				if (found) ans++;
			}
		}
		System.out.println(ans);
	}
}
