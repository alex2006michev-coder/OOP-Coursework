#include <iostream>
#include <vector>
#include <functional>
#include <algorithm>


class Agregator {
private:
public:
    virtual void add(double) = 0;
    virtual double result() const = 0;
    virtual ~Agregator() {};
};

class Sum : public Agregator {
    double sum=0;
public:
    void add(double a) override { sum += a; }
    double result() const override { return sum; }
};

class Avg : public Agregator {
    double sum=0;
    int size=0;
public:
    void add(double a) override { 
        sum += a;
        ++size;
    }
    double result() const override { return (size==0) ? 0 : sum/size; }
};

class Foldr : public Agregator {
    std::vector<double> elements;
    std::function<double(double, double)> op;
public:
    Foldr(std::function<double(double, double)> func) : op(func) {}
    void add(double a) override { elements.push_back(a); }
    double result() const override {
        if (elements.empty()) return 0;
        double res = elements.back();
        for (int i = elements.size() - 2; i >= 0; --i) {
            res = op(elements[i], res);
        }
        return res;
    }
};

// int i = 0; i < (&seq).

double reduce(const std::vector<double>& seq, Agregator* agg) {
    for (double num : seq) {
        agg->add(num);
    }
    double res = agg->result();
    return res;
}

double larger(double a, double b) { return (a > b) ? a : b; }

int main()
{
    Foldr* maxer = new Foldr(larger);

    std::cout << reduce({ -5,-5,-5 }, maxer) << std::endl;
    std::cout << reduce({ -5,-5,-5 }, new Sum) << std::endl;
    std::cout << reduce({ -5,-5,-5 }, new Avg) << std::endl;

    delete maxer;
}
