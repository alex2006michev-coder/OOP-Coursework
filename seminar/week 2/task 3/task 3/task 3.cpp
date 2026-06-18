#include <iostream>


template <typename T>
void sortArray(T arr[], int n, bool (*compare)(const T&, const T&)) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (compare(arr[j], arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
template <typename T>
bool ascending(const T& a, const T& b) {
    if (a > b)
        return 1;
    return 0;
}
template <typename T>
bool descending(const T& a, const T& b) {
    if (a < b)
        return 1;
    return 0;
}
bool bylength(const char* a, const char* b) {
    int count_a = 0;
    int count_b = 0;
    for (int i = 0; a[i] != '\0'; ++i) {
            count_a++;
    }
    for (int i = 0; b[i] != '\0'; ++i) {
        count_b++;
    }
    return count_a > count_b;
}



int main()
{
    int arr[10] = { 1,6,3,8,2,5,7,9,4,0 };
    sortArray(arr, 10, ascending);

    const char* words[] = { "banana", "watermelon", "kiwi", "strawberry" };
    sortArray(words, 4, bylength);
}