#include "Span.hpp"

int main()
{
	std::vector<int> hh;
	Span sp = Span(15);

	hh.push_back(23);
	hh.push_back(263);
	hh.push_back(23);
	hh.push_back(664);
	hh.push_back(233);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	
	sp.addNumber(hh.begin(), hh.end());
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;

	return 0;
}

