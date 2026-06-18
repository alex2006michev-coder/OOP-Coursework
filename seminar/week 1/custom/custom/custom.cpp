#include <iostream>
#include <cstring>
using namespace std;

/*
struct Address {
    std::string street;
    std::string city;
    std::string zipCode;
};

struct Person {
    std::string name;
    int age;
    Address address;  // Вложена структура
};

void printPerson(const Person& p) {
    std::cout << "Name: " << p.name << std::endl;
    std::cout << "Age: " << p.age << std::endl;
    std::cout << "City: " << p.address.city << std::endl;
}

int main()
{
    char a[] = "New york";
    cout << a << endl;
    Person john = { "John Doe", 30, {"Main St", "New York", "10001"} };
    printPerson(john);
    cout << sqrt(4) << pow(3, 2) << abs(-56) << ;
} 


struct point {
    double x;
    double y;
};

double DistanceToOrigin(const point& p) {
    return sqrt(pow(p.x, 2) + pow(p.y, 2));
}

point midpoint(const point& a, const point& b) {
    return { (a.x + b.x) / 2, (a.y + b.y) / 2 };
}

int main() 
{
    point Point = { 3,4 };
    point Point1 = { 7,1 };
    cout << DistanceToOrigin(Point) << endl;
    point m = midpoint(Point, Point1);
    cout << m.x << ", " << m.y;
}
*/

/*
struct Point {
    int x, y;
};

int main()
{

    Point p = { 10, 20 };
    Point* ptr = &p;


    cout << ptr->x << endl;
    cout << (*ptr).y;

}
*/

class Poly {
private:
    double coefs[50];
    size_t power;

public:
    void setCoef(size_t p, double val) {
        if (p < 50) {
            coefs[p] = val;
            if (p > power) power = p;
        }
    }
    // Метод, който пресмята P(x)
    double evaluate(double x) const {
        double result = 0;
        double currentX = 1; // x на степен 0
        for (size_t i = 0; i <= power; ++i) {
            result += coefs[i] * currentX;
            currentX *= x;
        }
        return result;
    }
};

int main() {
    Poly num;
    //num.coefs[0] = 3.0;
    num.setCoef(0, 3.0);
    num.setCoef(1, 2.5);
    num.setCoef(2, 1.0);
    
}