import math

class Circle:
    def __init__(self, radius:float=1.0 ):
        self.__radius = radius
    
    def get_radius(self):
        return self.__radius
    
    def set_radius(self, radius):
        self.__radius = radius

    def area(self):
        return math.pi * (self.__radius ** 2)
    
    def circleInfo(self):
        return f"Radius: {self.__radius}, Area: {self.area()}"