#ifndef ITER_HPP
# define ITER_HPP

#include <cstddef>

template<typename T, typename U>
void iter(T *array, size_t const len, U *fct) {
	for (size_t i = 0; i < len; i++)
		fct(array[i]);
}

#endif
