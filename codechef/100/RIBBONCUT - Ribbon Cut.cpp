import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc=new Scanner(System.in);
		int n=sc.nextInt();
		boolean flag=false;
		for(int i=1;i<=n/2;i++){
		    int req=n-i;
		    if(req==2*i || i==2*req){
		        flag=true;
		    }
		}
		if(flag) System.out.println("YES");
		else System.out.println("NO");

	}
}
