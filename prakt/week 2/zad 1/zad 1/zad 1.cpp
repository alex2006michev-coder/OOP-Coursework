#include <iostream>
using namespace std;

template <typename T>
T maxVal(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void mySwap(T& a, T& b) {
    T c = a;
    a = b;
    b = c;
}

template <typename T>
T arraySum(T arr[], T size) {
    T result = 0;
    for (int i = 0; i < size; i++) {
        result += arr[i];
    }
    return result;
}

template <typename T, typename U>
auto multiply(T a, U b) {
    return a * b;
}


template <typename T>
class Box {

    T value;

public:
    Box(T val) : value(val) {}
    T get() const { return value; }
    void set(T val) { value = val; }
};

int main()
{
    {
        double a = 3.14, b = 2.78, c = 5;
        cout << maxVal(a, b) << endl;
        mySwap(a, b);
        cout << "a = " << a << endl << "b = " << b << endl;

        const int size = 5;
        int arr[] = { 1, 2, 3, 4, 5 };
        cout << arraySum(arr, size) << endl;

        cout << multiply(a, c) << "\n";
    }
    Box<int> x(42);
    std::cout << x.get() << "\n";
    x.set(100);
    std::cout << x.get() << "\n";

    Box<std::string> sb("hello");
    std::cout << sb.get() << "\n";
}