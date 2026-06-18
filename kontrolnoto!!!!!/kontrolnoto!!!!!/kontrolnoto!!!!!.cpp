#include <iostream>
#include <vector>

template <typename T>
class Window {
private:
    std::vector<T> vec;
    size_t k;
    size_t start_idx;

public:
    Window(const std::vector<T>& v, size_t window_size)
        : vec(v), k(window_size), start_idx(0) {
    }

    std::vector<T> current() const {
        std::vector<T> res;
        for (size_t i = start_idx; i < start_idx + k && i < vec.size(); ++i) {
            res.push_back(vec[i]);
        }
        return res;
    }

    Window<T>& operator++() {
        if (!vec.empty() && start_idx < vec.size() - 1) {
            start_idx++;
        }
        return *this;
    }

    Window<T> operator++(int) {
        Window<T> temp = *this;
        ++(*this);
        return temp;
    }

    friend std::ostream& operator<<(std::ostream& os, const Window<T>& w) {
        std::vector<T> curr = w.current();
        for (const auto& el : curr) {
            os << el << " ";
        }
        return os;
    }
};

int main() {
    std::cout << "\n--- Task 2 Output ---" << std::endl;
    std::vector<int> data = { 1, 2, 3 };
    Window<int> ws(data, 2);

    std::cout << ws << "| ";
    ws++;
    std::cout << ws << "| ";
    ++ws;
    std::cout << ws << std::endl;

    return 0;
}