import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc=new Scanner(System.in);
      int t=sc.nextInt();
      while(t-->0){
        int a=sc.nextInt();
        int b=sc.nextInt();
        int c=sc.nextInt();
        boolean possible=false;

        if(Math.abs(a-b)==1 && Math.abs(b-c)==1 ){
          possible=true;
        }
        if(possible){
          System.out.println("YES");
        }
        else 
        System.out.println("NO");

        
      }
    }
}