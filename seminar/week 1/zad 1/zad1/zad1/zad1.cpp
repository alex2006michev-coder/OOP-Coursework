#include <iostream>
#include <functional>
using namespace std;

char* charcpy(char* dest, const char* sourc) {
    int i = 0;
    while(sourc[i] != '\0') {
        dest[i] = sourc[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}
bool charcmp(const char* first, const char* second) {
    int i = 0;
    while (first[i] != '\0' || second[i] != '\0') {
        if (first[i] != second[i])
            return false;
        i++;
    }
    return true;
}

enum class Fueltype { petrol, diesel, electric, hybrid };
void FuelFunc(Fueltype fuel) {
    switch (fuel) {
    case Fueltype::petrol:      cout << "Petrol"; break;
    case Fueltype::diesel:      cout << "Diesel"; break;
    case Fueltype::electric:    cout << "Electric"; break;
    case Fueltype::hybrid:      cout << "Hybrid"; break;
    }
}

class Car {
public:
    char brand[50];
    char model[50];
    int year;
    double cost;
    Fueltype fuel;
};

void printCar(const Car& car) {
    cout << "Info: ";
    cout << "Brand: " << car.brand << endl;
    cout << "Model: " << car.model << endl;
    cout << "Year: " << car.year << endl;
    cout << "Cost: " << car.cost << endl;
    cout << "Fuel typeg: "; FuelFunc(car.fuel);
    cout << endl;

}

Car findCheapest(const Car cars[], int count) {
    if (count <= 0)
        return Car();

    Car cheapest = cars[0];

    for (int i = 0; i < count; ++i) {
        if (cheapest.cost > cars[i].cost)
            cheapest = cars[i];
    }

    return cheapest;
}

int countByFuel(const Car cars[], int count, Fueltype fuel) {
    int result = 0;
    for (int i = 0; i < count; ++i) {
        if (cars[i].fuel == fuel)
            result++;
    }
    return result;
}

int main()
{
    Car car;
    charcpy(car.brand, "Ford");
    charcpy(car.model, "Focus");
    car.year = 2010;
    car.cost = 7000;
    car.fuel = Fueltype::diesel;
    printCar(car);

    Car car1;
    charcpy(car1.brand, "Toyota");
    charcpy(car1.model, "Corolla");
    car1.year = 2020;
    car1.cost = 45000;
    car1.fuel = Fueltype::hybrid;

    Car car2;
    charcpy(car2.brand, "Wolkswagen");
    charcpy(car2.model, "Golf");
    car2.year = 2002;
    car2.cost = 4000;
    car2.fuel = Fueltype::petrol;

    Car cars[3];
    cars[0] = car;
    cars[1] = car1;
    cars[2] = car2;

    printCar(findCheapest(cars, 3));
    cout << endl << countByFuel(cars, 3, Fueltype::hybrid);
}