#include <iostream>
#include <cstring>

template <typename T>
void myswap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    std::string name1 = "Alex";
    std::string name2 = "Aleks";
    double a = 2.5; double b = 3.5;
    int x = 2; int y = 5;
    myswap<int>(x, y);
    myswap<double>(a, b);
    myswap(name1, name2);
    std::cout << y << " " << b << " " << name2;
}