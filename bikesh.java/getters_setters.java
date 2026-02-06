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
class getters_setters {
    public static void main(String[] args) {
        Employee emp = new Employee();
        emp.salary = 30000;
        System.out.println(emp.getsalary());
        emp.setname("Bikesh");
        System.out.println(emp.getname());
    }
}
