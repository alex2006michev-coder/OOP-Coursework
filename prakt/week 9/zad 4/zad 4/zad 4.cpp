#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual double area() { return 0.0; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double n) : r(n) {}
    double area() override { return r * r; }
};


class Rectangle : public Shape {
    double h, w;
public:
    Rectangle(const double n, const double m) : h(n), w(m) {}
    double area() override { return h * w; }
};

int main()
{
    Shape* S1 = new Circle(3);
    Shape* S2 = new Rectangle(3, 5);

    cout << "Circle S = " << S1->area() << endl;
    cout << "Rectangle S = " << S2->area() << endl;

    delete S1;
    delete S2;
}
