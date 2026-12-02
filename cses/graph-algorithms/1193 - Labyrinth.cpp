import java.util.*;

public class Main {

    static int n, m;
    static char[][] grid;
    static boolean[][] vis;

    static int[] dx = { -1, 1, 0, 0 };
    static int[] dy = { 0, 0, -1, 1 };

    static char[] dir = { 'U', 'D', 'L', 'R' };

    static char[][] parent;

    static boolean bfs(int sx, int sy) {

        Queue<int[]> q = new ArrayDeque<>();

        q.offer(new int[] { sx, sy });
        vis[sx][sy] = true;

        while (!q.isEmpty()) {

            int[] curr = q.poll();

            int x = curr[0];
            int y = curr[1];

            if (grid[x][y] == 'B') {
                return true;
            }

            for (int k = 0; k < 4; k++) {
                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx >= 0 && ny >= 0 && nx < n && ny < m && !vis[nx][ny] &&
                        grid[nx][ny] != '#') {

                    vis[nx][ny] = true;
                    parent[nx][ny] = dir[k];
                    q.offer(new int[] { nx, ny });
                }
            }
        }
        return false;
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        n = sc.nextInt();
        m = sc.nextInt();

        grid = new char[n][m];
        vis = new boolean[n][m];
        parent = new char[n][m];

        int sx = 0, sy = 0;
        int ex = 0, ey = 0;

        for (int i = 0; i < n; i++) {

            grid[i] = sc.next().toCharArray();

            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 'A') {
                    sx = i;
                    sy = j;
                }

                if (grid[i][j] == 'B') {
                    ex = i;
                    ey = j;
                }
            }
        }

        if (!bfs(sx, sy)) {
            System.out.println("NO");
            return;
        }

        StringBuilder path = new StringBuilder();

        int x = ex;
        int y = ey;

        // 4 4
        // ####
        // #..B
        // #..#
        // #A.#

        while (x != sx || y != sy) {

            char d = parent[x][y];

            path.append(d);

            if (d == 'U')
                x++;
            else if (d == 'D')
                x--;
            else if (d == 'L')
                y++;
            else if (d == 'R')
                y--;
        }

        path.reverse();

        System.out.println("YES");
        System.out.println(path.length());
        System.out.println(path);
    }
}