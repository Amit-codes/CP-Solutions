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

        int[] dist = new int[n + 1];
        Arrays.fill(dist, -1);

        int[] parent = new int[n + 1];

        Queue<Integer> q = new LinkedList<>();

        q.add(1);
        dist[1] = 1;
        parent[1] = -1;

        while (!q.isEmpty()) {
            int front = q.poll();

            for (int i : adj.get(front)) {
                if (dist[i] == -1) {
                    q.offer(i);
                    dist[i] = dist[front] + 1;
                    parent[i] = front;
                }
            }
        }

        if (dist[n] == -1) {
            System.out.println("IMPOSSIBLE");
        } else {
            System.out.println(dist[n]);

            List<Integer> list = new ArrayList<>();

            int k = n;
            list.add(k);

            while (k > 1) {
                list.add(parent[k]);
                k = parent[k];
            }

            Collections.reverse(list);

            for (int i = 0; i < list.size(); i++) {
                System.out.print(list.get(i) + " ");
            }
        }
    }
}