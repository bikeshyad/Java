// Parent class
class Animal {
    void eat() {
        System.out.println("Animal is eating");
    }
}

// Child class
class Dog extends Animal {
    void bark() {
        System.out.println("Dog is barking");
    }
}

// Main class
public class Inheritance {
    public static void main(String[] args) {
        Dog d = new Dog();   // Dog object
        d.eat();             // Inherited method
        d.bark();            // Child's own method
    }
}



// Inheritance in object-oriented programming is a concept where one 
// class (child or subclass) can use the properties and methods of 
// another class (parent or superclass).
// In inheritance we use extend key word to inherit the 
// properties and methods of parent class to child class.



   

