#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <string>
# include <vector>
# include <algorithm>
# include <ctime>

class Span
{
	public:
		// Constructors
        Span(unsigned int n);
        Span(const Span &copy);
		
		// Destructor
		~Span();

        //functions
        void    addNumber(int n);
        void    addRange();
        int     shortestSpan();
        int     longestSpan();
        std::vector<int>    intVector;

	private:
        unsigned int        maxValues;
};

#endif