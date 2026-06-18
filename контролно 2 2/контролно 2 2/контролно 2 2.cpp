#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

template<typename T>
class VectorStream {
    std::vector<T> vec;
    size_t index;
public:
    // 1. Конструиране чрез конкретен вектор
    VectorStream(const std::vector<T>& v) : vec(v), index(0) {}

    // 3. Метод reset() - връща курсора в началото
    void reset() {
        index = 0;
    }

    // 4. Метод peek() - само поглежда следващия елемент, БЕЗ да мести курсора напред
    T peek() const {
        if (vec.empty()) {
            return T(); // При празен вектор връщаме дефолтна стойност ("случаен резултат")
        }
        if (index >= vec.size()) {
            return vec.back(); // При изчерпване връщаме последния елемент
        }
        return vec[index];
    }

    // 2. Оператор за вход от поток >>
    // Връщаме референция към себе си (VectorStream<T>&), за да можем да ги верижиме: s >> a >> b;
    VectorStream<T>& operator>>(T& target) {
        if (vec.empty()) {
            target = T();
            return *this; // *this означава "върни самия мен"
        }

        if (index < vec.size()) {
            target = vec[index]; // Записваме текущия елемент в променливата
            index++;             // САМО операторът >> мести курсора напред!
        }
        else {
            target = vec.back(); // Ако сме извън вектора, връщаме последния елемент
        }

        return *this;
    }
};

int main() {
    VectorStream<int> s({0, 1,2,3,4});
    std::cout << s.peek();
    int a, b, c, d;
    s >> a >> b;
    cout << " " << s.peek() << " ";
    s >> c >> d;
    std::cout << a << b << c << d;
    s.reset();
    s >> d >> c >> b >> a;
    std::cout << a << b << c << d;
}