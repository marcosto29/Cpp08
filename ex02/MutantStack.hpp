#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

#include <iostream>
#include <string>
#include <stack>

template <typename T>
class MutantStack : public std::stack<T> {
    public:
        //iterator
        typedef typename std::stack<T>::container_type::iterator iterator;

        //constructor
        MutantStack();
        MutantStack(const MutantStack<T> &copy);
        
        //destructor
        ~MutantStack();

        //operator
        MutantStack& operator=(const MutantStack<T> &obj);

        //functions
        iterator begin();
        iterator end();
};

#include "MutantStack.tpp"

#endif
