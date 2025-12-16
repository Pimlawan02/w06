import math

class Cylinder:
    def __init__(self, radius:float=1.0, length:float=1.0):
        self.__radius = radius
        self.__length = length
    
    def get_radius(self):
        return self.__radius
    
    def set_radius(self, radius):
        self.__radius = radius

    def get_length(self):
        return self.__length
    
    def set_length(self, length):
        self.__length = length
    
    def area(self):
        return math.pi * (self.__radius ** 2)
    
    def volume(self):
        return self.area() * self.__length
    
    def cylinderInfo(self):
        return f"Radius: {self.__radius}, Length: {self.__length}, Area: {self.area()}, Volume: {self.volume()}"
