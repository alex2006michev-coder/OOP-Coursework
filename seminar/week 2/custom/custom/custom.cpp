#include <iostream>
#include <functional>



template <typename T, typename U>
auto add(T a, U b) -> decltype(a + b) {
    return a + b;
}

template <typename T>
T convert(double value) {
    return static_cast<T>(value);
}

template <typename T>
int filter(const T arr[], int size, T result[], std::function<bool(const T&)> predicate) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (predicate(arr[i])) {
            result[count++] = arr[i];
        }
    }
    return count;
}

template <typename T>
bool divideByTwo(const T& n) {
    if (n % 2 == 0)
        return true;
    return false;
}

template <typename T>
void forEach(T arr[], int size, std::function<void(T&)> action) {
    for (int i = 0; i < size; i++) {
        action(arr[i]);
    }
}

template <typename T>
void multyTwo(T& n) {
    n *= 2;
}

int main()
{
    int arr[10] = { 1,2,3,4,5,6,7,8,9, 10 };
    int narr[10];

    int filtered = filter(arr, 10, narr, std::function<bool(const int&)>(divideByTwo<int>));
    int count = filter<int>(arr, 10, narr, [](const int& x) { return x % 2 == 0; });
    int result = filter<int>(arr, 10, narr, divideByTwo<int>);
    // filtered = count = result !!

    for (int i = 0; i < filtered; i++) {
        std::cout << narr[i] << std::endl;
    }


    forEach(arr, 10, std::function<void(int&)>(multyTwo<int>));
    forEach<int>(arr, 10, [](int& x) {return x *= x; });

    for (int i = 0; i < 10; i++) {
        std::cout << arr[i] << std::endl;
    }
    std::cout << std::endl;
    int a = 5; int b = 2;
    double res =(double)a / b;
    std::cout << res;
}