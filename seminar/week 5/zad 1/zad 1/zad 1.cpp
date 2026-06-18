#include <iostream>

class DynamicArray {
private:
    double* data;
    int capacity;
    int size; 

    void resize() {
        capacity *= 2;
        double* newData = new double[capacity];

        for (int i = 0; i < size; ++i) {
            newData[i] = data[i];
        }

        delete[] data;
        data = newData; 
    }

public:
    DynamicArray() {
        capacity = 2;
        size = 0;
        data = new double[capacity];
    }

    ~DynamicArray() {
        delete[] data;
    }

    DynamicArray(const DynamicArray& other) {
        capacity = other.capacity;
        size = other.size;
        data = new double[capacity]; 

        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    }

    DynamicArray& operator=(const DynamicArray& other) {
        if (this != &other) { 
            delete[] data; 

            capacity = other.capacity;
            size = other.size;
            data = new double[capacity]; 

            for (int i = 0; i < size; ++i) { 
                data[i] = other.data[i];
            }
        }
        return *this;
    }


    void push(double value) {
        if (size == capacity) {
            resize();
        }
        data[size] = value;
        size++;
    }

    void pop() {
        if (size > 0) {
            size--; 
        }
    }

    double get(int index) {
        if (index >= 0 && index < size) {
            return data[index];
        }
        std::cout << "Greshka: Nevaliden index!\n";
        return 0.0;
    }

    int getSize() {
        return size;
    }

    void print() {
        for (int i = 0; i < size; ++i) {
            std::cout << data[i] << " ";
        }
        std::cout << "\n";
    }
};

int main() {

    std::cout << "1.\n";
    DynamicArray arr1;
    for (int i = 1; i <= 15; ++i) {
        arr1.push(i * 1.5); 
    }
    std::cout << "arr1: ";
    arr1.print();
    std::cout << "Razmer: " << arr1.getSize() << "\n\n";

    std::cout << "2.\n";
    DynamicArray arr2 = arr1; 

    arr2.pop();
    arr2.pop();
    arr2.push(999.9);

    std::cout << "arr2 (modificirano kopie): ";
    arr2.print();
    std::cout << "arr1 (originalut trqbva da e nepromenen): ";
    arr1.print();
    std::cout << "\n";

    std::cout << "3.\n";
    DynamicArray arr3;
    arr3.push(100.0); 
    arr3.push(200.0);

    arr3 = arr1; 

    std::cout << "arr3 sled prisvoqvaneto: ";
    arr3.print();

    return 0;
}