
#include <iostream>
using namespace std;

class Car {
  public:
    string brand;
    int year;

    Car(string brand, int year) {
      this->brand = brand;
      this->year = year;
    }
};

int main() {
  Car myCar("Ford", 1969);
  cout << myCar.brand << " " << myCar.year;
  return 0;
}
