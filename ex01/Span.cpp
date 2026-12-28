#include "Span.hpp"

Span::Span(unsigned int n) : maxValues(n){
	intVector.reserve(n);
	std::cout << "\e[0;33mParameter Constructor called of Span\e[0m" << std::endl;
}

Span::Span(const Span& copy) : intVector(copy.intVector)
{
	std::cout << "\e[0;33mCopy Constructor called of Span\e[0m" << std::endl;
}

// Destructor
Span::~Span() {
	std::cout << "\e[0;31mDestructor called of Span\e[0m" << std::endl;
}

//functions
void	Span::addNumber(int number){
	if (intVector.size() == maxValues)
		throw std::exception();
	intVector.push_back(number);
}

void	Span::addRange(){
	std::srand(std::time(NULL));
	std::vector<int> fillVector(maxValues);
	std::generate(fillVector.begin(), fillVector.end(), std::rand);
	intVector.insert(intVector.begin(), fillVector.begin(), fillVector.end());
}

int		Span::longestSpan(){
	std::vector<int>::iterator min = std::min_element(intVector.begin(), intVector.end());
	std::vector<int>::iterator max = std::max_element(intVector.begin(), intVector.end());
	return (*max - *min);
}

int		Span::shortestSpan(){
	
	std::vector<int> copy = this->intVector;
	int	shortestSpan = 9999999;
	int	span = 0;
	sort(copy.begin(), copy.end());

	for(std::vector<int>::iterator it = copy.begin(); it != copy.end() - 1; it++)
	{
		span = *(it + 1) - *it;
		if (span < shortestSpan)
			shortestSpan = span;
	}
	return shortestSpan;
}