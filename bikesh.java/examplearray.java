import java.util.*;
public class examplearray {
    public static void main(String[] args) {

        // int[] marks = new int[3];

        //int marks[] = {97, 98,95}; // Another Method
        // marks[0] = 97; //phy
        // marks[1] = 98; //che 
        // marks[2] = 95; //eng

        // System.out.println(marks[0]);
        // System.out.println(marks[1]);
        // System.out.println(marks[2]);

        Scanner sc = new Scanner(System.in);
        int size = sc.nextInt();
        int numbers[] = new int[size];

        //input
        for(int i=0; i<=size; i++) {
            numbers[i] = sc.nextInt();
        }

        int x = sc.nextInt();

         //output
         for(int i = 0; i<numbers.length; i++){
            if(numbers[i] == x){
                 System.out.println("x found at index : " + i);
            }
            
         }
    }
    
}
