#include "Span.hpp"

Span::Span(unsigned int N) {
	this->N = N;
}

void Span::addNumber(int num) {
	if (container.size() < N) {
		container.push_back(num);
		return ;
	}
	throw std::out_of_range("SPAN LIMIT REACHED !");
}

int Span::longestSpan() {
	if (container.size() <= 1)
		throw std::logic_error("Not enough numbers to find a span.");

	std::vector<int>::iterator max = std::max_element(container.begin(), container.end());
	std::vector<int>::iterator min = std::min_element(container.begin(), container.end());

	return *max - *min;
}

int Span::shortestSpan() {
	if (container.size() <= 1)
		throw std::logic_error("Not enough number to find a span.");

	std::sort(container.begin(), container.end());
	
	int min = container[1] - container[0];

	for (size_t i = 2; i < container.size(); i++) {
		if (min > container[i] - container[i - 1])
			min = container[i] - container[i - 1];
	}
	return min;
}