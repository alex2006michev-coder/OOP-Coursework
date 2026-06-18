#include <iostream>
#include <cstring>



class Animal {
    char name[20];
    int age;
public:
    Animal(const char* n, int a) : age(a) { std::strncpy(name, n, 99); name[99] = '\0';  }
    void makeSound() const {
        std::cout << "..." << std::endl;
    }
};



class Dog :public Animal {
    char breed[20];
public:
    void makeSound() const { std::cout << "Бау!" << std::endl; }
};

class Cat :public Animal {
    char colour[20];
public:
    void makeSound() const { std::cout << "Мъррр!" << std::endl; }
};

class Bird :public Animal {
    char feather[20];
public:
    void makeSound() const { std::cout << "Чирик!" << std::endl; }
};

int main()
{
    
}