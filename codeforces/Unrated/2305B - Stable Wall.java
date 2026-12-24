import java.util.Arrays;
import java.util.Scanner;

public class q2 {
    
    static int countBricks(char[] row) {
        int count = 0;
        for (char c : row) {
            if (c == '#') {
                count++;
            }
        }
        return count;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int m = sc.nextInt();

            char[][] layers = new char[n][m];
            for (int i = 0; i < n; i++) {
                layers[i] = sc.next().toCharArray();
            }

            Arrays.sort(layers, (a, b) -> countBricks(a) - countBricks(b));

            boolean stable = true;
            for (int i = 0; i < n - 1 && stable; i++) {
                for (int j = 0; j < m; j++) {
                    if (layers[i][j] == '#' && layers[i + 1][j] == '.') {
                        stable = false;
                        break;
                    }
                }
            }

            System.out.println(stable ? "YES" : "NO");
        }
        sc.close();
    }
}
