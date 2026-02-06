class MymainEmployee{
    int id;
    String name;

    // public MymainEmployee(){
    //     id = 45;
    //     name = "Your-Name-here";
    // }

    public MymainEmployee(String Myname, int Myid){
        id = Myid;
        name = Myname;
    }

    public String getName()
    {
        return name;
    }
    public void setName(String n)
    {
        this.name= n;
    }

    public int getid(){
        return id;
    }
    public void setid(int i){
        this.id = i;
    }
}
public class constructors {
    public static void main(String[] args) {
        MymainEmployee emp = new MymainEmployee("codewithbikesh",50);
        // emp.setName("Bikesh");
        // emp.setid(56);
        System.out.println(emp.getName());
        System.out.println(emp.getid());
    }
}

class cylinder{
    int hight;
    int radius;

    public cylinder(int myhight, int myradius)
    {
        this.hight = hight;
        this.radius = radius;
    }

    public int gethight()
    {
        return hight;
    }
    public void sethight(int h)
    {
        this.hight = h;
    }

    public int getradius()
    {
        return radius;
    } 
    public void setradius(int r)
    {
        this.radius =r;
    }
}
class allexamplehere {
    public static void main(String[] args) {
        cylinder myCylinder = new cylinder(9, 12);
       // myCylinder.sethight(12);
        System.out.println(myCylinder.gethight());
        
        //myCylinder.setradius(9);
        System.out.println(myCylinder.getradius());
    }
}

// A constructor in Java is a special method that is used to initialize objects. It looks like a method but has some key differences:

// 🔹 Key Points about Constructors:

// 1. Same name as the class – A constructor must have the same name as the class it belongs to.

// 2. No return type – Unlike methods, constructors don’t have a return type (not even void).

// 3. Called automatically – A constructor is called automatically when an object of the class is created.

// 4. Used for initialization – It initializes the object with default values or user-defined values.

// | Feature     | Constructor                       | Method                    |
// | ----------- | --------------------------------- | ------------------------- |
// | Name        | Same as class name                | Any name                  |
// | Return type | No return type                    | Must have a return type   |
// | When called | Automatically when object created | Explicitly using object   |
// | Purpose     | Initialize object                 | Define behavior of object |

