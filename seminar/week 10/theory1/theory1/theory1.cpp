#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;       // Чисто виртуална
    virtual void draw() const = 0;         // Чисто виртуална
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}

    double area() const override { return 3.14159 * radius * radius; }
    void draw() const override { std::cout << "o (r = " << radius << ")" << std::endl; }
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const override { return width * height; }
    void draw() const override { std::cout << "<> (width = " << width << ", height = " << height << ")" << std::endl; }
};

int main()
{
    Circle c1(2.5);
    Rectangle r1(5, 2.5);
    Shape* rec = new Rectangle(r1);
    Shape* ptr = new Circle(c1);
    double S = ptr->area();
    double S1 = rec->area();
    ptr->draw();
    cout << "Area = " << S << endl;
    rec->draw();
    cout << "Area = " << S1 << endl;
}