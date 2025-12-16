public class Cylinder {
    private double radius;
    private double length;

    public Cylinder(){
        this.radius = 1.0;
        this.length = 2.0;
    }

    public Cylinder(double radius, double length) {
        this.radius = radius;
        this.length = length;
    }

    public double getRadius(){
        return radius;
    }
    public void setRadius(double radius){
        this.radius = radius;
    }

    public double getLength(){
        return length;
    }
    public void setLength(double length){
        this.length = length;
    }

    public double area(){
        return Math.PI * Math.pow(radius, 2);
    }
    public double volume(){
        return area() * length;
    }
    public void printInfo(){
        System.out.println("Radius: " + radius + ", Length: " + length + ", Area: " + area() + ", Volume: " + volume());
    }
}
