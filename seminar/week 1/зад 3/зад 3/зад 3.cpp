#include <iostream>
#include <cstring>

using Score = int;
using StudentID = unsigned int;
using GradeList = Score[100];

double averageScore(const GradeList& grades, Score count) {
    double result = 0;
    for (int i = 0; i < count; ++i) {
        result += grades[i];
    }
    return result / count;
}

int main()
{
    GradeList MathGrades = { 6, 3, 2, 3, 4, 5, 6,4,3,4,2,5,3,4,2,5,5,3 };
    std::cout << averageScore(MathGrades, 10);
}