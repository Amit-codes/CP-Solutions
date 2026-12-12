import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc=new Scanner(System.in);
      int n=sc.nextInt();
      while(n-->0){
        String s=sc.next();
        int len=s.length();
        if(len<=10) 
          System.out.println(s);
          else{
        
        StringBuilder sb=new StringBuilder();
        sb.append(s.charAt(0));
        sb.append(len-2);
         sb.append(s.charAt(len-1));
        System.out.println(sb.toString());
          }

      }

      
    }
}