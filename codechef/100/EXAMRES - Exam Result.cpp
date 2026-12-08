import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        // your code goes here
        Scanner sc = new Scanner(System.in);
        int a = sc.nextInt();
        int b = sc.nextInt();
        int c = sc.nextInt();

        if (a < 35 || b < 35 || c < 35 || a + b + c < 120) {
            System.out.println("FAIL");
        }
        else
            System.out.println("PASS");
    }
}