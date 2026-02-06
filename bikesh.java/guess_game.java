import java.util.Random;
import java.util.Scanner;
class game{
    public int number;
    public int inputNumber;
    public int noOfGuesses = 0;
    public int getNoOfGuesses(){
        return noOfGuesses;
    }


    public void setNoOfGuesses(int noOfGuesses){
        this.noOfGuesses = noOfGuesses;
    }

     game(){
        Random rand = new Random();
        this.number = rand.nextInt(100);
    }

    void takeUserInput(){
        System.out.println("Guess the number");
        Scanner sc = new Scanner(System.in);
        inputNumber = sc.nextInt();
        
    }
    boolean isCorrectNumber(){
        noOfGuesses++;
        if(inputNumber==number){
            System.out.format("Yes you guessed it right %d\n you guessed it in %d attempt, number, ");
            return true;
        }
        else if(inputNumber<number){
            System.out.println("Too low...");
        }
        else if(inputNumber>number){
            System.out.println("Too high...");
        }
        return false;
    }
}
class guess_game {
    public static void main(String[] args) {
        /*
         Create a class Game, Which allows a user to paly "Guess the number"
         game once. GAme should have the following methods:
         1. Constructor to generate thr random number.
         2. takeUserInput() to take a user input of number.
         3. isCorrectNumber() to detect whether the nmber entered by the user is true
         4. getter and setter for noOfGuesses
         use properties sucg as noOfGuesses(int), etc to get this task done!
         */
       game g  = new game();
       boolean b = false;
       while(!b){
       g.takeUserInput();
       b = g.isCorrectNumber();
       System.out.println(b);
       }

    }
}
