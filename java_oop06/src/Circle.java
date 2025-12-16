public class Circle {
    private double radius;

    public Circle(double radius) {
        this.radius = radius;
    }

    public Circle(){
        this.radius = 1.0;
    }

    public double getRadius() {
        return radius;
    }

    public void setRadius(double radius) {
        this.radius = radius;
    }

    public double area(){
        return Math.PI * Math.pow(radius, 2);
    }
    public void printInfo(){
        System.out.println("Radius: " + radius + ", Area:" + area()  );
    }
}
