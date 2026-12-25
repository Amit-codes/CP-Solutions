import java.util.*;
import java.io.*;

public class Main {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        
        boolean happyAlex = false;
        
        for (int i = 0; i < n; i++) {
            int price = sc.nextInt();
            int quality = sc.nextInt();
            
            if (price != quality) {
                happyAlex = true;
            }
        }
        
        if (happyAlex) {
            System.out.println("Happy Alex");
        } else {
            System.out.println("Poor Alex");
        }
        
        sc.close();
    }
}
