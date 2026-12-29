import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc=new Scanner(System.in);
      int t=sc.nextInt();
      int count=0;
      
        String s=sc.next();
         char c=s.charAt(0);
         for(int i=0;i<t-1;i++){
          s=sc.next();
          if(c!=s.charAt(0)){
            c=s.charAt(0);
                count++;
          }
          
          
         }
         System.out.println(count+1);

       
       
      }
      
    
}