// Parent class
class Animal {
    void sound() {
        System.out.println("Animal makes a sound");
    }
}

// Child class Dog
class Dog extends Animal {
    @Override
    void sound() {
        System.out.println("Dog barks");
    }
}

// Child class Cat
class Cat extends Animal {
    @Override
    void sound() {
        System.out.println("Cat meows");
    }
}

public class Polymorphism {
    public static void main(String[] args) {
        Animal a;   // Reference of parent class

        a = new Dog();  // Animal reference but Dog object
        a.sound();      // Output: Dog barks

        a = new Cat();  // Animal reference but Cat object
        a.sound();      // Output: Cat meows
    }
}

// Polymorphism in Java is the ability of an object to take many forms. 
// It allows the same method name to perform different tasks depending on the object or the context.

// 👉 In short: Polymorphism = one name, many behaviors

