// Encapsulation example
class Student {
    // Private data members (cannot be accessed directly)
    private String name;
    private int age;

    // Public setter methods
    public void setName(String name) {
        this.name = name;
    }

    
    public void setAge(int age) {
        this.age = age;
    }

    // Public getter methods
    public String getName() {
        return name;
    }

    
    public int getAge() {
        return age;
    }
}

// Main class
public class Encapsulation {
    public static void main(String[] args) {
        Student s = new Student();

        // Using setters to set values
        s.setName("Bikesh");
        s.setAge(20);

        // Using getters to get values
        System.out.println("Name: " + s.getName());
        System.out.println("Age: " + s.getAge());
    }
}


/*Encapsulation means binding data (variables) and methods (functions) together in a single unit (class) and restricting direct access to some of the class’s components.
We achieve this using:

Private variables → hidden from outside classes

Public getter/setter methods → controlled access*/

