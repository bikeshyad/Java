import java.util.*;
public class allexamples {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        // int math,phy,che,bio,eng;
        // System.out.println("enter math marks");
        // math = sc.nextInt();
        
        // System.out.println("enter phy marks");
        // phy = sc.nextInt();
        
        // System.out.println("enter che marks");
        // che = sc.nextInt();
        
        // System.out.println("enter bio marks");
        // bio = sc.nextInt();
        
        // System.out.println("enter eng marks");
        // eng = sc.nextInt();
        
        // System.out.println("Marks in math = "+math);
        // System.out.println("Marks in phy = "+phy);
        // System.out.println("Marks in che = "+che);
        // System.out.println("Marks in bio = "+bio);
        // System.out.println("Marks in eng = "+eng);
        
        // double total = math+phy+che+bio+eng;
        // double p= total/500;
        // double percentage = p*100;
        
       
        
        // System.out.println("Your percentage is "+percentage+"%");




       

         // question 2

    // float subject1 = 60;
    // float subject2 = 65;
    // float subject3 = 70;
    // float cgpa = (subject1 + subject2 + subject3)/30;
    // System.out.println(cgpa);




    //    question 3

    // System.out.println("WHAT IS YOUR NAME");
    // String name = sc.next();
    // System.out.println("HELLO " + name + " HAVE A GOOD DAY");
 

    /*int age;
    System.out.println("Enter your age");
    age = sc.nextInt();

    switch(age){
        case 1: System.out.println("you are adult");
        break;

        case 2: System.out.println("you are not adult");
        break;

        default: System.out.println("Yor are not alive");
    }*/
    
    
   /*  if(age>56){
        System.out.println("You are experinced");
    }else if(age>46){
        System.out.println("You are semi experinced");
    }else if(age>36){
        System.out.println("You are semis semi experinced");
    }else{
        System.out.println("You are not experinced");
    }*/

    byte m1,m2,m3;
    System.out.println("Enter youe chemistry marks");
    m1 = sc.nextByte();

    System.out.println("Enter youe mathematics marks");
    m2 = sc.nextByte();

    System.out.println("Enter youepdysics marks");
    m3 = sc.nextByte();

    float avg = (m1+m2+m3)/3.0f;
    System.out.println("your percentage is: " + avg);
    if(avg>=40 && m1>=33 && m2>=33 && m3>=33){
        System.out.println("congratulation you have been pass");
    }else{
        System.out.println("sorrt you have not been pass");
    }
}
}
