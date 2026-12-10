
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();

            int minPrice = Integer.MAX_VALUE;
            int ans = 0;

            for (int i = 0; i < n; i++) {
                int price = sc.nextInt();

                minPrice = Math.min(minPrice, price);
                ans += minPrice;
            }

            System.out.println(ans);
        }
    }
}
