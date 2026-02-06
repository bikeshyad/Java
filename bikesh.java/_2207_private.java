
public class _2207_private{
    public static void main(String[] args) {
       circle c1 = new circle(5);
       System.out.println(c1.area());
        
    }
    
}

class circle{

    int radius;
    final double pi = 3.142;

    circle(int radius) {
        this.radius = radius;
    }

    double area() {
        return this.pi * this.radius * this.radius;
    }
}
