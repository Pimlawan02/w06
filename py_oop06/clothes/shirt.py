from clothes.color import Color
from clothes.size import Size

class Shirt:
    def __init__(self, color= Color.BLUE, size= Size.XL, price: float = 199.25):
        self.__color = color
        self.__size = size
        self.__price = price
    
    def get_color(self):
        return self.__color
    
    def set_color(self, color):
        self.__color = color

    def get_size(self):
        return self.__size
    
    def set_size(self, size):
        self.__size = size

    def get_price(self):
        return self.__price
    
    def set_price(self, price):
        self.__price = price

    def shirtInfo(self):
        return f"Color: {self.__color.value}, Size: {self.__size.value}, Price: {self.__price}THB"