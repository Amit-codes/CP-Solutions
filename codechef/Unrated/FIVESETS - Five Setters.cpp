
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int s = sc.nextInt();

        int ans = Math.max(0, s - 4 * n);

        System.out.println(ans);

        sc.close();
    }
}
