// Abstract class
abstract class Animal {
    // Abstract method (no body)
    abstract void sound();

    // Regular method
    void sleep() {
        System.out.println("This animal is sleeping...");
    }
}

// Dog class extends Animal and provides implementation
class Dog extends Animal {
    @Override
    void sound() {
        System.out.println("Dog barks");
    }
}

// Cat class extends Animal and provides implementation
class Cat extends Animal {
    @Override
    void sound() {
        System.out.println("Cat meows");
    }
}

public class abstraction {
    public static void main(String[] args) {
        Animal a;  // Reference of abstract class

        a = new Dog();
        a.sound();   // Output: Dog barks
        a.sleep();   // Output: This animal is sleeping...

        a = new Cat();
        a.sound();   // Output: Cat meows
        a.sleep();   // Output: This animal is sleeping...
    }
}

// Abstraction is the process of hiding the implementation details and showing 
// only the essential features of an object.

// 👉 In simple words: Abstraction tells what to do, not how to do.
