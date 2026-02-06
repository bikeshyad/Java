class A{
    int a;
    void displayA(){
        System.out.println("Class A: a = " + a);
    }
}
public class allexamplehere {
    public static void main(String[] args) {
        A objA = new A();
        objA.a = 10;
        objA.displayA();
    }
}
