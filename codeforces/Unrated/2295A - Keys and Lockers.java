import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();

            int ans = -1;

            for (int i = 0; i < n; i++) {
                int a = sc.nextInt();

                if (a % 3 != 2) {
                    if (ans == -1 || a < ans) {
                        ans = a;
                    }
                }
            }

            System.out.println(ans);
        }
    }
}