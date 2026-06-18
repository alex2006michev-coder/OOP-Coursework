#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual double area() = 0;
    virtual void describe() = 0;

    virtual ~Shape() {} ;
};

class Circle : public Shape {
    double r;
public:
    Circle(double n) : r(n) {}
    double area() override { return 3.14 * r * r; }
    void describe() override { cout << "Circle with radius: "<< r << endl; }
};


class Rectangle : public Shape {
    double h, w;
public:
    Rectangle(const double n, const double m) : h(n), w(m) {}
    double area() override { return h * w; }
    void describe() override {
        cout << "Rectangle " << w << "x" << h << endl;
    }
};

int main()
{
    Shape* shapes[2];
    shapes[0] = new Circle(3.0);
    shapes[1] = new Rectangle(5.0, 3.0);

    for (int i = 0; i < 2; i++) {
        shapes[i]->describe();
        cout << " S: " << shapes[i]->area() << endl;

        delete shapes[i];
    }

}
