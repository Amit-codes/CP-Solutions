import java.util.*;

public class Q427A {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        int hired=0;
        int crimes=0;
        while(n-->0){
            int current=sc.nextInt();
            if(current>-1) hired+=current;
            else {
                if(hired<=0){
                    crimes++;
                    
                }
                else hired--;
                
            }
        }
        System.out.println(crimes);
    }
}