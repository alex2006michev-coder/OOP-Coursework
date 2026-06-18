#include <iostream>


class Base1 {
public:
    ~Base1() { std::cout << "Base First\n"; }
};

class Derived1 :public Base1 {
    int* x = new int(1);
public:

    ~Derived1() { 
        delete x;
        std::cout << "x deleted\n";
    }
};

class Base2 {
public:
    virtual ~Base2() { std::cout << "Base Sec\n"; }
};

class Derived2 :public Base2 {
    int* y = new int(2);
public:

    ~Derived2() {
        delete y;
        std::cout << "y deleted\n"; 
    }
};


int main()
{
    Base1* a = new Derived1();

    delete a;

    Base2* b = new Derived2();
    delete b;
}