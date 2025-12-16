import clothes.Color;
import clothes.Shirt;
import clothes.Size;

public class Main {
    public static void main(String[] args) {
        var sh1 = new Shirt();
        sh1.ShirtInfo();

        var sh2 = new Shirt(Color.BLUE, Size.S, 299);
        sh2.ShirtInfo();
        System.out.println("=============================");

        System.out.println("Earth");
        var earth = new Earth();
        earth.EarthInfo();
        System.out.println("=============================");

        System.out.println("Circle");
        var c1 = new Circle();
        var c2 = new Circle(5.0);
        c1.printInfo();
        c2.printInfo();
        System.out.println("=============================");

        System.out.println("Cylinder");
        var cy1 = new Cylinder();
        var cy2 = new Cylinder(5.0, 4.0);
        cy1.printInfo();
        cy2.printInfo();
        System.out.println("=============================");

        System.out.println("Rectangle");
        var r1 = new Rectangle();
        var r2 = new Rectangle(2.0, 2.0);
        r1.printInfo();
        r2.printInfo();


    }
}