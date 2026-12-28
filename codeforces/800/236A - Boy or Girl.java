
import java.util.*;

public class Q236A {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        String str=sc.next();


        int[] freq=new int[26];
        for(char c:str.toCharArray()){
            freq[c-'a']++;
        }
        int distinct=0;
        for(int i:freq){
            if(i>0) distinct++;
        }
        if(distinct%2==0) System.out.println("CHAT WITH HER!");
        else System.out.println("IGNORE HIM!");
    }
}
