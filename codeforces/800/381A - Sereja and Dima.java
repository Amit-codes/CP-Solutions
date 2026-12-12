import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc=new Scanner(System.in);
      int n=sc.nextInt();
      int[] arr=new int[n];

      for(int i=0;i<n;i++){
        arr[i]=sc.nextInt();
      }

      int Sereja=0;
      int Dima=0;
      boolean turn=true;
      int i=0;
      int j=n-  1;
      while(i<=j){
        if(arr[i]>arr[j]){
          if(turn)
            Sereja+=arr[i];
          else Dima+=arr[i];
          i++;
        }
        else{
          if(turn)
            Sereja+=arr[j];
          else Dima+=arr[j];
          j--;
        }
        turn=!turn;
      }
      System.out.println(Sereja+" "+Dima);
    }
}