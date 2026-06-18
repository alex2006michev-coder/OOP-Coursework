#include <iostream>
#include <cstring>
using namespace std;

class Base {

public:
    Base() { cout << "Base construcotr" << endl; }


    ~Base() { cout << "Base destructor"; }

};

class Derrived : public Base {
public:
    Derrived() { cout << "Derrived construcot" << endl; }

    ~Derrived() { cout << "Derrived destructor" << endl; }
};



int main()
{
    cout << "--- Създаване ---" << endl;
    Derrived d;
    cout << "--- Унищожаване ---" << endl;
}