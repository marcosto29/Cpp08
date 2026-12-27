#include "easyfind.hpp"
#include "vector"
#include "deque"
#include "list"

int main(void){

    std::vector<int> v(4);
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    std::cout << easyfind(v, 3) << std::endl;
    
    std::deque<int> d;
    d.push_back(1);
    d.push_back(2);
    d.push_back(3);
    d.push_back(4);
    std::cout << easyfind(d, 1) << std::endl;
}