
public class string{
    public static void main(String[] args) {
       String name = "Bikesh";

        //  length of string    
         int value = name.length();
         System.out.println(value);


        //   convert to lower case
         String lString = name.toLowerCase();
         System.out.println(lString);


        //   convert to upper case
         String uString = name.toUpperCase();
         System.out.println(uString);



         String nonTrimmedString = "    Bikesh    ";
            System.out.println(nonTrimmedString);

        //  trim the string
         String trimmedString = nonTrimmedString.trim();
         System.out.println(trimmedString);

        //  substring
          System.out.println(name.substring(2));
          
        //  substring with start and end index
          System.out.println(name.substring(1,4)); 

        //  replace
        System.out.println(name.replace('B','p')); 
        System.out.println(name.replace("Bik","kiB"));


        //  starts with
        System.out.println(name.startsWith("B"));

        //  ends with
        System.out.println(name.endsWith("h"));  

        //  char at
        System.out.println(name.charAt(2)); 

        //  index of
        System.out.println(name.indexOf("k"));
        System.out.println((name.indexOf("s",2)));

        //  last index of
        System.out.println(name.lastIndexOf("i",3));

        //  equals
        System.out.println(name.equals("Bikesh"));

        //  equals ignore case
        System.out.println(name.equalsIgnoreCase("bikesh"));

        //  escape sequence
        System.out.println("I am \"Bikesh\"");
    }
}

/*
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
 */
