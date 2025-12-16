class Rectangle:
    def __init__(self, width=1.0, height=1.0):
        self.__width = width
        self.__height = height

    def get_width(self):
        return self.__width

    def set_width(self, width):
        self.__width = width

    def area(self):
        return self.__width * self.__height
    
    def rectangleInfo(self):
        return f"Width: {self.__width}, Height: {self.__height}, Area: {self.area()}"