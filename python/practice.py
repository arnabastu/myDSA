class Account:
    def __init__(self , owner , balance , pin):
        self.owner = owner
        self._balance = balance
        self.__pin = pin

    def show_pid(self):
        return self.__pin

class SavingsAccount(Account):
    def display(self):
        print("Owner: " , self.owner)
        print("Balance: ", self._balance)
        print("PIN" , self.__pin())

a = SavingsAccount("Ravi" , 5000 , 1234)
a.dsiplay()
print("Public attribute: " , a.owner)
print("Protected attribute: ", a._balance)
print("Mangled private attribute: " , a._Account__pin)