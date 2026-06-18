#include <iostream>
#include <cstring>

const int Max_Scientists = 10;
const int Work_Days = 20;

const double Base_Salary = 1000.0;
const double Salary_Step = 100.0;


enum position {Assistant, Main_Assistant, Docent, Professor};

struct Scientist {
    char name[25];
    int position;
    double salary;
    double profit;
};

class Uni {
public:
    Scientist people[Max_Scientists];
    int count = 0;


    void appoint(const char* name, int pos, double salary) {
        if (count >= Max_Scientists) {
            std::cout << "No availible positions!";
            return;
        }

        strncpy_s(people[count].name, 25, name, 24);
        people[count].position = pos;
        people[count].salary = Base_Salary + Salary_Step * pos;
        people[count].profit = salary;
        count++;
        std::cout << name << " is appointed.";
    }

    void fire(int index) {
        if (index <0 || index > count)
            return;

        std::cout << people[index].name << " е уволнен." << std::endl;
        people[index] = people[count - 1];
        count--;
    }

    void fire(const char* name) {
        for (int i = 0; i < count; i++) {
            if (strcmp(people[i].name, name)) {
                fire(i);
                return;
            }
        }
        std::cout << "This scientist is not found.";
    }
};


int main()
{
    Uni SofiaU;
    SofiaU.appoint("Napoleon", Docent, 80);
    


}
