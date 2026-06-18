#include <iostream>
#include <cstring>
using namespace std;

class Employee {
protected:
    char name[50];
public:
    Employee(const char* n) { strncpy_s(name, 50, n, 50); }

    virtual int salary() = 0;

    virtual void print() {
        cout << name << " " << salary() << endl;
    }

    virtual ~Employee() {};
};

class Fulltime : public Employee {
    int salary;
public:
    Fulltime(const char* n, int a) : Employee(n), salary(a) {} ;
    int salary() override {
        return salary;
    }
};

class Parttime : public Employee {
    int hourly_wage;
    int hours_worked;
public:
    Parttime(const char* n, int a, int b) : Employee(n), hourly_wage(a), hours_worked(b) {};
    int salary() override {
        return hourly_wage * hours_worked;
    }
};


int main()
{
    Employee* employee[3];
    employee[0] = new Fulltime("Jack", 1300);
    employee[1] = new Parttime("Emma", 8, 40);
    employee[2] = new Fulltime("Mark Zuckerberg", 13000);

    int total = 0;
    for (int i = 0; i < 3; i++) {
        employee[i]->print();
        total += employee[i]->salary();
    }

    cout << "Total: " << total << " lv." << endl;

    for (int i = 0; i < 4; i++) delete employee[i];
}