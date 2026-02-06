public class interfacedemo {
    public static void main(String[] args) {
        Intr objIntr = new IntrImpl();
        objIntr.printName(); 
    }
}
interface Intr{
    void printName();
    // public abstarct void printName();
    // default method signature
    // public abstract void printName();
}

class IntrImpl implements Intr{

    @Override
    public void printName(){
        System.out.println("Hello from IntrImpl");
    }
}
