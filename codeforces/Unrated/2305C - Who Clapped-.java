import java.util.Scanner;

public class q3 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int[] a = new int[n];
            for (int i = 0; i < n; i++) {
                a[i] = sc.nextInt();
            }

            boolean valid = true;
            for (int i = 0; i < n - 1; i++) {
                if (Math.abs(a[i] - a[i + 1]) > 1) {
                    valid = false;
                    break;
                }
            }

            if (!valid) {
                System.out.println(-1);
                continue;
            }

            int ans = 0;
            for (int i = 0; i < n; i++) {
                boolean leftOk = (i == 0 || a[i - 1] >= a[i]);
                boolean rightOk = (i == n - 1 || a[i + 1] >= a[i]);
                if (leftOk && rightOk) {
                    ans++;
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
