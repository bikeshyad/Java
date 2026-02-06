import java.util.Random;
import java.util.Scanner;
public class RockPaperSeaser {
    public static void main(String[] args) {
        // 0 for Rock
        // 1 for paper
        // 2 for scissor
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter 0 for Rock, 1 for Paper , 2 for Scissor");
        int userInput = sc.nextInt();

        Random random = new Random();
        int computerInput = random.nextInt(3);

        if(userInput == computerInput){
            System.out.println("Draw");
        }else if(userInput == 0 && computerInput == 2 || userInput == 1 && computerInput == 0 || userInput == 2 && computerInput == 1){
            System.out.println("Yow Win!");
        }else{
            System.out.println("computer win!");
        }
        //System.out.println("Computer choide: " + computerInput);
        if(computerInput==0){
            System.out.println("computer choise: Rock");
        }
        else if(computerInput==1){
            System.out.println("computer choise: paper");
        }
        else if(computerInput==2){
            System.out.println("computer choise: scissor");
        }
    }
}
