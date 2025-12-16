#include <iostream>

using namespace std;
namespace Clothes{

enum class Color{
    Red,
    Blue,
    Yellow,
    Black,

};

enum class Size{
    S,
    M,
    L,
    XL,
};

class Shirt{
private:
    Color color;
    Size size;
    double price;

public:
    Shirt() : Shirt(Color::Black, Size::M, 199.0){}

    Shirt(Color color, Size size, double price){
            this ->color = color;
            this->size = size;
            this->price = price;
        }

    Color getColor() const { return color; }
    void setColor(Color color)  { this->color = color; }

    Size getSize() const {return size;}
    void setSize(Size size)  {this->size = size; }

    double getPrice() const {return price;}
    void setPrice(double price )  { this->price = price; }

    void shirtInfo(){
        cout << "Color: " << colorToString()
             << ", Size: " << sizeToString()
             << ", Price: "<< price << endl;
    }

    const char* colorToString() const {
        switch (color) {
        case Color::Red:    return "Red";
        case Color::Blue:   return "Blue";
        case Color::Yellow: return "Yellow";
        case Color::Black:  return "Black";
        }
        return "Unknown";
    }

    const char* sizeToString() const {
        switch (size) {
        case Size::S:  return "S";
        case Size::M:  return "M";
        case Size::L:  return "L";
        case Size::XL: return "XL";
        }
        return "Unknown";
    }
};

}

class Earth {
public:
    static constexpr double G = 9.8;
    static constexpr double RADIUS = 6.3781E6;
    static constexpr double MASS = 5.97E24;

    void EarthInfo() const {
        cout << "Earth" << endl;
        cout << "G: " << G << endl;
        cout << "Radius: " << RADIUS << endl;
        cout << "Mass: " << MASS << endl;
    }
};

class Circle {
private:
    double radius;

public:
    // constructor
    Circle(double radius) {
        this->radius = radius;
    }
    Circle() : Circle(1.0) {}

    // getter
    double getRadius() const {
        return radius;
    }

    // setter
    void setRadius(double radius) {
        this->radius = radius;
    }

    // method คำนวณพื้นที่
    double area() const {
        return 3.14159 * radius * radius;
    }

    // แสดงผล
    void CircleInfo() const {
        cout << "Circle" << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area: " << area() << endl;
    }
};

class Cylinder {
private:
    double radius;
    double length;

public:
    // constructor หลัก (มี parameter)
    Cylinder(double radius, double length) {
        this->radius = radius;
        this->length = length;
    }

    // constructor ไม่มี parameter (ค่า default)
    Cylinder() : Cylinder(1.0, 1.0) {}

    // ===== getter =====
    double getRadius() const {
        return radius;
    }

    double getLength() const {
        return length;
    }

    // ===== setter =====
    void setRadius(double radius) {
        this->radius = radius;
    }

    void setLength(double length) {
        this->length = length;
    }

    // ===== method คำนวณ =====
    double area() const {
        return 2 * 3.14159 * radius;
    }

    double volume() const {
        return 3.14159 * radius * radius * length;
    }

    // ===== แสดงผล =====
    void printInfo() const {
        cout << "Cylinder" << endl;
        cout << "Radius: " << radius << endl;
        cout << "Length: " << length << endl;
        cout << "Area: " << area() << endl;
        cout << "Volume: " << volume() << endl;
    }
};

class Rectangle {
private:
    double width;
    double height;

public:
    // constructor หลัก (มี parameter)
    Rectangle(double width, double height) {
        this->width = width;
        this->height = height;
    }

    // constructor ไม่มี parameter (ค่า default)
    Rectangle() : Rectangle(1.0, 1.0) {}

    // ===== getter =====
    double getWidth() const {
        return width;
    }

    double getHeight() const {
        return height;
    }

    // ===== setter =====
    void setWidth(double width) {
        this->width = width;
    }

    void setHeight(double height) {
        this->height = height;
    }

    // ===== method คำนวณ =====
    double area() const {
        return width * height;
    }

    // ===== แสดงผล =====
    void RectangleInfo() const {
        cout << "Rectangle" << endl;
        cout << "Width: " << width << endl;
        cout << "Height: " << height << endl;
        cout << "Area: " << area() << endl;
    }
};


using namespace Clothes;

int main()
{
    cout << "Shirt Information" << endl;
    Shirt s1;
    Shirt s2(Color::Red, Size::L, 299.0);
    s1.shirtInfo();
    s2.shirtInfo();
    cout << "" << endl;

    Earth e;
    e.EarthInfo();
    cout << "" << endl;

    Circle c1;
    c1.CircleInfo();
    cout << "" << endl;

    Circle c2(5.5);
    c2.CircleInfo();
    cout << "" << endl;

    Cylinder cy1;
    cy1.printInfo();
    cout << "" << endl;

    Cylinder cy2(4.0, 6.0);
    cy2.printInfo();

    Rectangle r1;
    r1.RectangleInfo();
    cout << "" << endl;

    Rectangle r2(5.0, 8.0);
    r2.RectangleInfo();


    return 0;
}
