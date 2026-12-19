#ifndef WHATEVER_HPP
# define WHATEVER_HPP

template< typename T >
T const &	max( T const & x, T const & y ) {
	return ( x <= y ? y : x );
}

template< typename T >
T const &	min( T const & x, T const & y ) {
	return ( x >= y ? y : x );
}

template< typename T>
void swap( T & val1, T & val2){
	T temp = val1;
	val1 = val2;
	val2 = temp;
}

#endif
