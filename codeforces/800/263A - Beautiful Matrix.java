import java.util.Scanner;

public class Q263A {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int[][] arr = new int[5][5];
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 5; j++) {
                arr[i][j] = sc.nextInt();
            }
        }
        int ansi = 0;
        int ansj = 0;

        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 5; j++) {
                if (arr[i][j] == 1) {
                    ansi = i;
                    ansj = j;
                }
            }
        }

        System.out.println(Math.abs(2 - ansi) + Math.abs(2 - ansj));
    }
}
