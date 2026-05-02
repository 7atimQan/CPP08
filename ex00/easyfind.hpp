#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <iostream>
# include <algorithm>

template <typename T>
typename T::iterator easyfind(T& cont, int toFind) {
	typename T::iterator it = std::find(cont.begin(), cont.end(), toFind);
	if (it == cont.end())
		throw std::runtime_error("Error: Value not found in container.");
	return it;
}

#endif