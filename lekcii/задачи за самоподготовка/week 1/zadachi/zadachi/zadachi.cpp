#include <iostream>
using namespace std;

struct intarray 
{
    int* arr;
    size_t size;
};

intarray append(intarray a, intarray b) {
    intarray result;
    result.size = a.size + b.size;
    result.arr = new int[result.size];

    for (size_t i = 0; i < a.size; i++) {
        result.arr[i] = a.arr[i];
    }

    for (size_t i = 0; i < b.size; i++) {
        result.arr[a.size + i] = b.arr[i];
    }

    return result;
}

bool equals(const intarray a, const intarray b) {
    if (a.size != b.size)
        return false;
    for (size_t i = 0; i < max(a.size, b.size); i++) {
        if (a.arr[i] != b.arr[i])
            return false;
    }
    return true;
}

void assign(intarray& a, const intarray b) {
    if (a.arr == b.arr) {
        return;
    }
    delete[] a.arr;
    a.size = b.size;
    a.arr = new int[a.size];
    for (size_t i = 0; i < b.size; i++) {
        a.arr[i] = b.arr[i];
    }
}

intarray mergesorted(intarray a, intarray b) {
    intarray c;
    c.size = a.size + b.size;
    c.arr = new int[c.size];
    size_t i = 0, j = 0, k = 0;
    while (i < a.size || j < b.size) {
        if (j == b.size || (i < a.size && a.arr[i] <= b.arr[j])) {
            c.arr[k++] = a.arr[i++];
        }
        else {
            c.arr[k++] = b.arr[j++];
        }
    }
    return c;
}

bool contains(const intarray& source, int val) {
    for (size_t i = 0; i < source.size; i++) {
        if (source.arr[i] == val) return true;
    }
    return false;
}
intarray unionn(intarray a, intarray b) {
    intarray c;
    int* temp = new int[a.size + b.size];
    size_t count = 0;
    for (size_t i = 0; i < a.size; i++) {
        temp[count++] = a.arr[i];
    }
    for (size_t i = 0; i < b.size; i++) {
        if (!contains(a, b.arr[i]))
            temp[count++] = b.arr[i];
    }
    c.size = count;
    c.arr = new int[c.size];
    for (size_t i = 0; i < c.size; i++) {
        c.arr[i] = temp[i];
    }
    delete[] temp;
    return c;
}


intarray intersection(intarray a, intarray b) {
    intarray c;
    
    int* temp = new int[a.size + b.size];
    size_t count = 0;

    for (size_t i = 0; i < a.size; i++) {
        if (contains(b, a.arr[i])) {
            temp[count++] = a.arr[i];
        }
    }

    c.size = count;
    c.arr = new int[c.size];
    for (size_t i = 0; i < c.size; i++) {
        c.arr[i] = temp[i];
    }
    delete[] temp;
    return c;
    
}

int main()
{
    intarray a;
    a.size = 4;
    a.arr = new int[a.size] {1, 3, 3, 5};

    intarray b;
    b.size = 3;
    b.arr = new int[b.size] {2, 4, 5};

    intarray c = intersection(a, b);
    for (size_t i = 0; i < c.size; i++) {
        cout << c.arr[i] << " ";
    }

    delete[] a.arr;
    delete[] b.arr;
    delete[] c.arr;
}