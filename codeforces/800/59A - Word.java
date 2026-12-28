import java.util.*;

public class Q59A {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String str = sc.next();

        sc.close();
        int uppercase = 0;
        int lowercase = 0;
        for (char c : str.toCharArray()) {
            if (Character.isUpperCase(c))
                uppercase++;
            else
                lowercase++;
        }

        
        if (uppercase >lowercase)
            System.out.println(str.toUpperCase());
        else
            System.out.println(str.toLowerCase());
    }
}
