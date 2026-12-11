import java.io.*;
import java.util.*;

public class Main {
    static String[] cows = {"Beatrice", "Belinda", "Bella", "Bessie", "Betsy", "Blue", "Buttercup", "Sue"};
    static int n;
    static String[] first, second;
    static int[] order = new int[8];
    static boolean[] used = new boolean[8];
    static boolean done = false;
    static PrintWriter pw;
    
    static int indexOf(String name) {
        for (int i = 0; i < 8; i++) {
            if (cows[order[i]].equals(name)) return i;
        }
        return -1;
    }

    static boolean works() {
        for (int i = 0; i < n; i++) {
            int x = indexOf(first[i]);
            int y = indexOf(second[i]);
            if (Math.abs(x-y) != 1) return false;
        }
        return true;
    }
    
    static void permute(int idx) {
        if (done) return;
        if (idx == 8) {
            if (works()) {
                for (int i = 0; i < 8; i++) pw.println(cows[order[i]]);
                done = true;
            }
            return;
        }
        for (int i = 0; i < 8; i++) {
            if (used[i]) continue;
            used[i] = true;
            order[idx] = i;
            permute(idx+1);
            used[i] = false;
        }
    }

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new FileReader("lineup.in"));
        pw = new PrintWriter(new BufferedWriter(new FileWriter("lineup.out")));
        n = Integer.parseInt(br.readLine().trim());
        first = new String[n];
        second = new String[n];
        for(int i = 0; i < n; i++) {
            String[] parts = br.readLine().split(" ");
            first[i] = parts[0];
            second[i] = parts[5];
        }
        permute(0);
        pw.close();
    }
}
