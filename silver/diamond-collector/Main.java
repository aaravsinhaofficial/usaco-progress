import java.io.*;
import java.util.*;

public class Main {
    static int n, k;
    static int[] d;

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new FileReader("diamond.in"));
        PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter("diamond.out")));
        StringTokenizer st = new StringTokenizer(br.readLine());
        n = Integer.parseInt(st.nextToken());
        k = Integer.parseInt(st.nextToken());
        d = new int[n];
        for (int i = 0; i < n; i++) {
            d[i] = Integer.parseInt(br.readLine().trim());
        }
        Arrays.sort(d);
        int[] best = new int[n+1];
        int l = 0;
        int ans = 0;
        for (int r = 0; r < n; r++) {
            while (d[r]-d[l] > k) l++;
            int len = r-l+1;
            if (best[l]+len > ans) ans = best[l]+len;
            best[r+1] = Math.max(best[r], len);
        }
        pw.println(ans);
        pw.close();
    }
}