#include <iostream>
#include <cstring>

class Animal {
protected:
    char name[50];
public:
    Animal(const char* n) { strncpy_s(name, 49, n, 49); }

    void speak() { std::cout << name << " makes sound." << std::endl; }
};


class Dog : private Animal {
public:
    Dog(const char* n) : Animal(n) {}

    void speak() { std::cout << name << " says: Woof!" << std::endl; }
};


int main()
{
    Animal a("Animal");
    Dog d("Rex");

    a.speak();
    d.speak();
}