#include "iostream"
#include "algorithm"

template <typename T>
int easyfind(T &a, int b){

    typename T::iterator iterator = std::find(a.begin(), a.end(), b);

    if (iterator != a.end())
        return std::distance(a.begin(), iterator);
    throw std::exception();
}