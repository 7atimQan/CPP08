# include <iostream>
# include <algorithm>
# include <vector>

template <typename T>
typename T::iterator easyfind(T& cont, int toFind) {
	typename T::iterator it = std::find(cont.begin(), cont.end(), toFind);
	if (it == cont.end())
		throw std::runtime_error("Error: Value not found in container.");
	return it;
}

int main()
{
	std::vector<int> vec = {1, 2, 3, 4, 5};

	try {
		std::vector<int>::iterator it = easyfind(vec, 3);
		std::cout << *it.base() << std::endl;
	}
	catch (const std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
}