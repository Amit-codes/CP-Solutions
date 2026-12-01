import java.io.*;
import java.util.*;

public class Main {

    static class Pair {
        int i;
        int j;

        public Pair(int i, int j) {
            this.i = i;
            this.j = j;
        }
    }

    static int n, m;

    public static void main(String[] args) throws IOException {

        BufferedReader br = new BufferedReader(
                new InputStreamReader(System.in));

        StringTokenizer st = new StringTokenizer(br.readLine());

        n = Integer.parseInt(st.nextToken());
        m = Integer.parseInt(st.nextToken());

        char[][] grid = new char[n][m];

        for (int i = 0; i < n; i++) {
            String s = br.readLine();
            for (int j = 0; j < m; j++) {
                grid[i][j] = s.charAt(j);
            }
        }

        int[] dx = { -1, 1, 0, 0 };
        int[] dy = { 0, 0, -1, 1 };

        boolean[][] visited = new boolean[n][m];

        int count = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == '.' && !visited[i][j]) {
                    bfs(i, j, grid, visited, dx, dy);
                    count++;
                }
            }
        }

        System.out.println(count);
    }

    static void bfs(int si, int sj, char[][] grid,
            boolean[][] visited, int[] dx, int[] dy) {

        Queue<Pair> q = new ArrayDeque<>();

        q.offer(new Pair(si, sj));
        visited[si][sj] = true;

        while (!q.isEmpty()) {

            Pair front = q.poll();

            for (int k = 0; k < 4; k++) {

                int ni = front.i + dx[k];
                int nj = front.j + dy[k];

                if (ni >= 0 && ni < n &&
                        nj >= 0 && nj < m &&
                        !visited[ni][nj] &&
                        grid[ni][nj] == '.') {

                    visited[ni][nj] = true;
                    q.offer(new Pair(ni, nj));
                }
            }
        }
    }
}