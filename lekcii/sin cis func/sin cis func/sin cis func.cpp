#include <iostream>
#include <functional>

//maxf(sin, cos)(x)
/*
template<typename T>
std::function<T(T)> maxf(std::function<T(T)>f, std::function<T(T)>g) {
    return [f, g](T x)->T {return std::max(f(x), g(x)); };
}
*/
template<typename F, typename G>
auto compose(F f, G g) {
    return[f, g](auto x)->{return g(f(x))}
}
auto doubleit = [](int x) {return x * 2; };



int main()
{
    
}