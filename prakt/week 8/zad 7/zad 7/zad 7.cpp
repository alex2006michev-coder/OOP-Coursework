#include <iostream>
#include <cstring>
using namespace std;


class Vehicle {
protected:
    char brand[15];
    int year;
public:
    Vehicle(const char* a, int b) : year(b) {
        strncpy_s(brand, 15, a, 15);
    }
    virtual void info() {
        cout << brand << " " << year;
    }
};

class Car : public Vehicle {
protected:
    char color[20];
public:
    Car(const char* a, int b, const char* c) : Vehicle(a,b) {
        strncpy_s(color, 20, c, 20);
    }
    void info() override {
        cout << endl;
        Vehicle::info();
        cout << " " << color;
    }
};

class ElectricCar : public Car {
    bool is;
public:
    ElectricCar(const char* a, int b, const char* c, bool d) : Car(a, b, c) {
        is = d;
    }
    void info() override {
        Car::info();
        if (is == 0) { cout << " no" << endl; }
        else { cout << " yes" << endl; }
    }
};



int main()
{
    Vehicle v("Toyota", 1999);
    Car c("BMW", 2006, "black");
    ElectricCar e("Tesla", 2023, "white", true);

    v.info();
    c.info();
    e.info();
}
