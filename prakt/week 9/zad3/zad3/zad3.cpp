#include <iostream>
#include <cstring>
using namespace std;

class Person {
protected:              // достъпно за производните класове
    char name[50];
    int age;

public:
    Person(const char* n, int a) {
        strncpy_s(name, 49, n, 49);
        name[49] = '\0';
        age = a;
    }
};

class Student : public Person {
    double grade;

public:
    Student(const char* n, int a, double g) : Person(n, a) {
        grade = g;
    }

    void printInfo() {
        // name и age са protected — достъпни тук

        cout << "Student: " << name
            << ", Age: " << age
            << ", Grade: " << grade << endl;
    }
};

int main() {
    Student s("Ivan", 20, 5.50);
    s.printInfo();

}