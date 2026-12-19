#include "iter.hpp"
#include <iostream>
#include <string>

template< typename T>
void t_print(T const & param)
{
	std::cout << param << std::endl;
}

void	increment(int & n)
{
	n++;
}

int	main(void)
{
	int const size = 3;
	int arr[size];
	std::string strs[size] = {"John", "Patrick", "Paul"};
	int const carr[size] = {10, 20, 30};

	for (int i = 0; i < size; i++)
		arr[i] = i;

	std::cout << "--- int array ---" << std::endl;
	::iter(arr, size, t_print<int>);

	std::cout << "--- increment ---" << std::endl;
	::iter(arr, size, increment);
	::iter(arr, size, t_print<int>);

	std::cout << "--- string array ---" << std::endl;
	::iter(strs, size, t_print<std::string>);

	std::cout << "--- const array ---" << std::endl;
	::iter(carr, 3, t_print<int>);
	
	// Does not compile: increment takes int &, which cannot bind to the int const elements of carr.
	// ::iter(carr, 3, increment);

	return 0;
}