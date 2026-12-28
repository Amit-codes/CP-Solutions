
import java.util.*;

public class Q236A {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        String str=sc.next();

        Set<Character> set=new HashSet<>();
        for(char c:str.toCharArray()){
            set.add(c);
        }
        if(set.size()%2==0) System.out.println("CHAT WITH HER!");
        else System.out.println("IGNORE HIM!");
    }
}
