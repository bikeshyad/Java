import java.util.*;
public class function {
    public static void PrintMyName(String name){
        System.out.println(name);
        return;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String name = sc.next();
        PrintMyName(name);

        public static int calculatesum(int a, int b){
            int sum = a+b;
            return sum;
        }

        public static void main(String[] args) {
            Scanner sc = new Scanner(System.in);
            int a = sc.nextInt();
            int b = sc.nextInt();
            
            int sum = calculatesum(a, b);
            System.out.println(sum);


            public static int CalculateMul(int a, int b){
                int mul = a * b;
                return mul;
            }

            public static void main(String[] args) {
                Scanner sc = new Scanner(System.in);
                int a = sc.nextInt();
                int b = sc.nextInt();

                int mul = CalculateMul(a, b);
                System.out.println(mul);


            public static void CalculateFactorial(int n){
                //Loop
                if(n < 0){
                    System.out.println("Invalid Number");
                    return;
                }
                int factorial = 1;
                for(int i = n; i>=1; i--){
                    factorial = factorial * i;

                }
                System.out.println(factorial);
                return;
            }

            public static void main(String[] args) {
                Scanner sc = new Scanner(System.in);
                    int n= sc.nextInt();
                     CalculateFactorial(n);

                
                
            }

            }
            
        

