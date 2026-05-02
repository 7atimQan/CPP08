#pragma once

# include <iostream>
# include <algorithm>
# include <vector>

class Span {
	public :
		unsigned int N;
		std::vector<int> container;

	public : 
		Span(unsigned int);
		void addNumber(int);

		int	shortestSpan();
		int	longestSpan();

		template <typename Iterator>
		void addNumber(Iterator begin, Iterator end) {
			if (container.size() + std::distance(begin, end) >= N)
				throw std::out_of_range("SPAN LIMIT REACHED !");
			container.insert(container.end(), begin, end);
		}
};