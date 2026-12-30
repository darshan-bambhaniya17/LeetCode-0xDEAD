class ParkingSystem:
    one = 0
    two = 0
    three = 0

    def __init__(self, big: int, medium: int, small: int):
        self.big = big
        self.medium = medium
        self.small = small

    def addCar(self, carType: int) -> bool:
        if carType == 1:
            if self.one < self.big:
                self.one = self.one + 1
                return True
            else:
                return False

        elif carType == 2:
            if self.two < self.medium:
                self.two = self.two + 1
                return True
            else:
                return False
                
        elif carType == 3:
            if self.three < self.small:
                self.three = self.three + 1
                return True
            else:
                return False
        else:
            return False


# Your ParkingSystem object will be instantiated and called as such:
# obj = ParkingSystem(big, medium, small)
# param_1 = obj.addCar(carType)
