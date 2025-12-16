from clothes.color import Color
from clothes.size import Size
from clothes.shirt import Shirt
from earth import Earth
from circle import Circle
from cylinder import Cylinder
from rectangle import Rectangle

def main():
    print("Welcome to the Shirt Store!")
    sh1 = Shirt()
    print(sh1.shirtInfo())

    sh2 = Shirt(color=Color.RED, size=Size.S, price=189.50)
    print(sh2.shirtInfo())

    print("\nEarth Information:")
    earth = Earth()
    print(earth.earthInfo())

    print("\nCircle Information:")
    c1= Circle()
    c2= Circle(radius=5.0)
    print(c1.circleInfo())
    print(c2.circleInfo())

    print("\nCylinder Information:")
    cy1 = Cylinder()
    cy2 = Cylinder(radius=3.0, length=7.0)
    print(cy1.cylinderInfo())
    print(cy2.cylinderInfo())

    print("\nRectangle Information:")
    r1 = Rectangle()
    r2 = Rectangle(4.0, 6.0)
    print(r1.rectangleInfo())
    print(r2.rectangleInfo())


if __name__ == "__main__":
    main()
