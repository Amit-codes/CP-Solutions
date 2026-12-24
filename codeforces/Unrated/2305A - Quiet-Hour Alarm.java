import java.util.Scanner;

public class q1 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
        while (t-- > 0) {
            int a = sc.nextInt();
            int d = sc.nextInt();
            int l = sc.nextInt();
            int r = sc.nextInt();
            int k = sc.nextInt();

            int count = 0;

            while (count < k) {
                if (a >= l && a <= r) {
                    a = r + 1;
                }
                count++;
                 if(count<k) {
                    a += d;
                }
               
            }
            System.out.println(a);

        }
    }
}
