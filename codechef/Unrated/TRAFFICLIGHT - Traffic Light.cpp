import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);

        int G = sc.nextInt();
        int R = sc.nextInt();
        int T = sc.nextInt();

        int rem = T % (G + R);

        if (rem < G) {
            System.out.println("GREEN");
        } else {
            System.out.println("RED");
        }
		

	}
}


// 0
// 1 
// 2
// 8 9 10 