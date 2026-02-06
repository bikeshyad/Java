// class Employee{
// int id;
// String name;
// public void printdetail(){
//     System.out.println("My id is " + id);
//     System.out.println("And My name is " + name);
// }
// }
// class classandmethod {
//     public static void main(String[] args) {
//         System.out.println("This is our custom class");
//         Employee harry = new Employee();
//         Employee john = new Employee();
//         harry.id= 12;
//         harry.name= "CodeWithHarry";
//         john.id = 17;
//         john.name = "Bikesh";

//         harry.printdetail();
//         john.printdetail();
//         // System.out.println(harry.id);
//         // System.out.println(harry.name);
//     }
// }

//problem 1

class Employee{
    int salary;
    String name;

    public int getsalary(){
        return salary;
    }
    
    public String getname(){
        return name;
    }

    public void setname(String n){
        name = n;
    }

}

// problem 2

class cellphone{
    public void ring(){
        System.out.println("Ringing....");
    }

    public void vibrating(){
        System.out.println("vibrating....");
    }

    public void callfriend(){
        System.out.println("calling mukul....");
    }
}

// problem 3
class square{
    int side;
    public int area(){
        return side*side;
    }
    public int perimeter(){
        return 4*side;
    }
}

class classandmethod{
    public static void main(String[] args) {
        //problem 1

       Employee harry = new Employee();
       harry.salary = 20000;
       System.out.println(harry.getsalary());
       harry.name = "Bikesh";
       harry.setname("CodeWithHarry");
       System.out.println(harry.getname());

    //    problem 2

    cellphone asus = new cellphone();
    asus.ring();
    asus.vibrating();
    asus.callfriend();

    // problem 3

    square sq = new square();
    sq.side = 4;
    sq.area();
    System.out.println(sq.area());
    sq.perimeter();
    System.out.println(sq.perimeter());  
    }
}
