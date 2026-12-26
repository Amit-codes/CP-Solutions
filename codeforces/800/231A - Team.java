import java.util.Scanner;

public class Q231A{
    public static void main(String[] args) {
           Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();

        int[][] arr=new int[n][3];
        for(int i=0;i<n;i++){
            arr[i][0]=sc.nextInt();
            arr[i][1]=sc.nextInt();
            arr[i][2]=sc.nextInt();
        }
        
        sc.close();
        int ans=0;
        for(int row[]:arr){
           int sum=0;
            for(int i:row){
               sum+=i;
            }
            if(sum>1) ans++;
        }
        System.out.println(ans);
    }
}