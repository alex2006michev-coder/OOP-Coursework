#include <vector>
#include <iostream>
#include <functional>
#include <algorithm>

// а) Абстрактен базов клас
class Reducer {
public:
    virtual void add(double) = 0;          // Чисто виртуална функция
    virtual double compute() const = 0;    // Чисто виртуална функция
    virtual ~Reducer() {}                  // Задължителен виртуален деструктор
};

// б) Трите конкретни редуктора
class Product : public Reducer {
private:
    double currentProduct = 1.0; // По условие при празна редица връща 1
public:
    void add(double val) override {
        currentProduct *= val;
    }
    double compute() const override {
        return currentProduct;
    }
};

class CountAbove : public Reducer {
private:
    double threshold;
    int count = 0;
public:
    CountAbove(double t) : threshold(t), count(0) {}

    void add(double val) override {
        if (val > threshold) {
            count++;
        }
    }
    double compute() const override {
        return count;
    }
};

class Accumulator : public Reducer {
private:
    double current_val;
    std::function<double(double, double)> op; // Ползваме std::function
public:
    Accumulator(std::function<double(double, double)> operatorFunc, double null_value)
        : op(operatorFunc), current_val(null_value) {
    }

    void add(double val) override {
        // Смятаме "в движение" отляво наляво: ((null_value O a1) O a2) ...
        current_val = op(current_val, val);
    }

    double compute() const override {
        return current_val;
    }
};

// в) Функция process
// На мястото на [подходящ тип]* слагаме базовия клас Reducer*
double process(const std::vector<double>& data, Reducer* comb) {
    for (double num : data) {
        comb->add(num);
    }
    return comb->compute();
}

int main() {
    
    Accumulator* r = new Accumulator([](double a, double b) { return a + b; }, 0);

    std::cout << process({ 10, 2, 1 }, r) << std::endl; // Извежда 13

    
    std::cout << process({ 1, 2, 3, 4 }, new Product) << std::endl; // Извежда 24

    delete r; 

    std::cout << process({ 1,2,3,4,5,6 }, new CountAbove(2)) << std::endl;

    return 0;
}