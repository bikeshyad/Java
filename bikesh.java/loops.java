import java.util.*;

public class loops {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);


        /*for(int i = 0; i < 11 ; i++){
            System.out.print(i+"  ");
        }*/

        /*int i = 0;
        while(i < 11){
            System.out.println(i);
            i++;
        }*/

        /*int i = 0;
        do { 
            System.out.println(i);
            i++;
        } while(i < 11);*/

        int n = sc.nextInt();

        /*int sum = 0;
        for(int i = 0; i<=n; i++)
        {
            sum = sum + i;
        }
        System.out.println(sum);*/

        for(int i = 1; i<=11; i++){
            System.out.println(i*n);
        }
        
    }
    
}
