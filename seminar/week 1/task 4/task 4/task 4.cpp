#include <iostream>

using namespace std;

namespace converter {
    double celsiusToFahrenheit(double c) {
        return (c * 9.0 / 5.0) + 32.0;
    }
    double fahrenheitToCelsius(double f) {
        return (f - 32.0) * 5.0 / 9.0;
    }
}

namespace Validator {
    bool isPos(int n) {
        if (n > 0) {
            return true;
        }
        else {
            return false;
        }
    }

    bool isInRange(int value, int min, int max) {
        if (value >= min && value <= max)
            return true;
        return false;
    }

}


int main()
{
    double celsius = 18.8;
    double fahrenheit = converter::celsiusToFahrenheit(celsius);
    cout << fahrenheit << endl;

    int num = 7;
    cout << Validator::isPos(num) << endl;
    cout << Validator::isInRange(num, 2, 13) << endl;
}