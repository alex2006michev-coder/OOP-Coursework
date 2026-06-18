#include <iostream>
using namespace std;

template <typename T> 
void mySwap(T& a, T& b) {
    T c = a;
    a = b;
    b = c;
}

template <typename T>
T findMin(const T arr[], int size) {
    T min = arr[0];
    for (int i = 0; i < size; i++) {
        if (min > arr[i])
            min = arr[i];
    }
    return min;
}


int main()
{
    const int size = 7;
    int arr[size] = { 5, 3, 23, 76, 8, 23, 12 };
}