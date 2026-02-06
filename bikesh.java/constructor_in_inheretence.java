class Base1{
    Base1()
    {
        System.out.println("I am a constructor");
    }
    Base1(int x)
    {
        System.out.println("I am an overloaded constructor with value of x as: " + x);
    }
}

class Derived1 extends Base1{
    Derived1(){
        System.out.println("I am a derived class constructor");
    }
     Derived1(int x, int y){
        super(x);
        System.out.println("I am an overloaded constructor of derived with valie y as: " + y);
    }
}

class childofderived extends Derived1{
    childofderived(){
        System.out.println("I am child of derived constructior");
    }
    childofderived(int x, int y, int z){
        super(x,y);
        System.out.println("I am an overloaded constructor of derived with value of Z as: " + z);
    }
}
class constructor_in_inheretence {
    public static void main(String[] args) {

        // Base1 b = new Base1();
        // Derived1 d = new Derived1();
        // Derived1 d = new Derived1(14, 9);
        childofderived cd = new childofderived(12,15,9);
       
    }
}