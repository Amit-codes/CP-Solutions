
import java.util.*;

public class Main {

    static final long MOD = 998244353L;

    public static void solve(int[] a, int n) {

        int[] stack = new int[n];
        int top = -1;

        int[] dp = new int[n];

        long ans = 1;

        for (int i = n - 1; i >= 0; i--) {

            while (top >= 0 && a[stack[top]] <= a[i]) {
                top--;
            }

            if (top == -1) {
                dp[i] = 1;
            } else {
                dp[i] = 1 + dp[stack[top]];
            }

            ans = (ans * dp[i]) % MOD;

            stack[++top] = i;
        }

        System.out.println(ans);
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            int n = sc.nextInt();

            int[] a = new int[n];

            for (int i = 0; i < n; i++) {
                a[i] = sc.nextInt();
            }

            solve(a, n);
        }

    }
}
