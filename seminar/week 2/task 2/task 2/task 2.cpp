#include <iostream>

template <typename T>
T findMin(const T arr[], int size) {
    T min = arr[0];
    for (int i = 0; i < size; ++i) {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

int main()
{
    int arr[] = { -2, 5, 2, -8, 0, 12, 1 };
    double darr[] = { -2.2, 5.3, 2.8, -8.1, 0, 12.5, 1.2 };
    int mini = findMin(arr, 7);
    double mind = findMin(darr, 7);
    std::cout << mini << " " << mind;
}