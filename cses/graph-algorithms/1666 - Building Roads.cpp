import java.io.*;
import java.util.*;

public class Main {
    public static void main(String[] args) throws IOException {

        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

        StringTokenizer st = new StringTokenizer(br.readLine());

        int n = Integer.parseInt(st.nextToken());
        int m = Integer.parseInt(st.nextToken());

        List<List<Integer>> adj = new ArrayList<>();

        for (int i = 0; i <= n; i++) {
            adj.add(new ArrayList<>());
        }

        for (int i = 0; i < m; i++) {
            st = new StringTokenizer(br.readLine());

            int v1 = Integer.parseInt(st.nextToken());
            int v2 = Integer.parseInt(st.nextToken());

            adj.get(v1).add(v2);
            adj.get(v2).add(v1);
        }

        boolean[] visited = new boolean[n + 1];

        int count = 0;
        List<Integer> ans = new ArrayList<>();

        for (int i = 1; i <= n; i++) {
            if (!visited[i]) {
                bfs(i, adj, visited);
                count++;
                ans.add(i);
            }
        }

        System.out.println(count - 1);

        for (int i = 1; i < ans.size(); i++) {
            System.out.println(ans.get(i - 1) + " " + ans.get(i));
        }
    }

    private static void bfs(int src, List<List<Integer>> adj, boolean[] visited) {
        Queue<Integer> q = new LinkedList<>();

        q.add(src);
        visited[src] = true;

        while (!q.isEmpty()) {
            int front = q.poll();

            for (int i : adj.get(front)) {
                if (!visited[i]) {
                    q.offer(i);
                    visited[i] = true;
                }
            }
        }
    }
}