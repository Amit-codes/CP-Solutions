
import java.util.Scanner;

public class Q735A{
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int k=sc.nextInt();
        int r=sc.nextInt();
        
        int original = k;
        int count = 0;

        while (k % 10 != 0 && k % 10 != r) {
            k += original;
            count++;
        }

        System.out.println(count + 1);
    }
}