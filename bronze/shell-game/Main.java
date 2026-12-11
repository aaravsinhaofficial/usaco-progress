import java.util.*;
import java.io.*;

public class Main {
	public static void main(String[] args) throws IOException {
		Scanner sc = new Scanner(new File("shell.in"));
		PrintWriter pw = new PrintWriter(new File("shell.out"));
		int n = sc.nextInt();
		int[] shells = new int[4];
		int[] count = new int[4];
		for(int i=1; i<=3; i++) shells[i] = i;
		for (int i = 0; i < n; i++) {
			int a = sc.nextInt();
			int b = sc.nextInt();
			int g = sc.nextInt();
			int temp = shells[a]; 
			shells[a] = shells[b];
			shells[b] = temp;
			count[shells[g]]++;
		}
		System.out.println(count[1]+" "+count[2]+" "+count[3]);
		int max = 0;
		for (int i = 1; i <= 3; i++) {
			if(count[i] > max) max = count[i];
		}
		pw.println(max);
		pw.close();
	}
}
