#include <iostream>
#include "Array.hpp"
#include <cstdlib>
#include <ctime>
#include <string>

#define MAX_VAL 750

void show( Array<int> const & arr ) {
	std::cout << arr[0] << std::endl;
}


int main(int, char**)
{
    {
        std::cout << "--- subject main ---" << std::endl;
        Array<int> numbers(MAX_VAL);
        int* mirror = new int[MAX_VAL];
        srand(time(NULL));
        for (int i = 0; i < MAX_VAL; i++)
        {
            const int value = rand();
            numbers[i] = value;
            mirror[i] = value;
        }
        //SCOPE
        {
            Array<int> tmp = numbers;
            Array<int> test(tmp);
        }

        for (int i = 0; i < MAX_VAL; i++)
        {
            if (mirror[i] != numbers[i])
            {
                std::cerr << "didn't save the same value!!" << std::endl;
                return 1;
            }
        }
        try
        {
            numbers[-2] = 0;
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }
        try
        {
            numbers[MAX_VAL] = 0;
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }

        for (int i = 0; i < MAX_VAL; i++)
        {
            numbers[i] = rand();
        }
        delete [] mirror;//
    }

	Array<int> a;
	Array<int> b(5);
	Array<std::string> c(3);
    std::cout << "--- constructors / size ---" << std::endl;
	std::cout << "a.size() = " << a.size() << std::endl;
	std::cout << "b.size() = " << b.size() << std::endl;
	std::cout << "c.size() = " << c.size() << std::endl;

	std::cout << "--- operator[] ---" << std::endl;
	b[0] = 42;
    std::cout << "b[0] = " << b[0] << std::endl;
    std::cout << "b[10]:" << std::endl;
	try
	{
		b[10] = 92;
	}
	catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    std::cout << "a[0] (empty array):" << std::endl;
    try
    {
        a[0] = 1;
    }
    catch(const std::exception  & e)
    {
        std::cerr << e.what() << std::endl;
    }
    std::cout << "--- const ---" << std::endl;
	show(b);
	std::cout << "--- operator= ---" << std::endl;
	Array<int> x(3);
	Array<int> y(5);

	for (unsigned int i = 0; i < y.size(); i++)
		y[i] = i * 10;
	x = y;
	y[0] = 999;
	std::cout << "x.size = " << x.size() << std::endl;
	std::cout << "x[0] = " << x[0] << " y[0] = " << y[0] << std::endl;
    Array<int> & ref = x;
	x = ref;
	std::cout << "x[1] = " << x[1] << std::endl;

    std::cout << "--- copy constructor ---" << std::endl;
    Array<int> copy(y);
    y[1] = 19;
    std::cout << "copy[1] = " << copy[1] << " y[1] = " << y[1] << std::endl;

    std::cout << "--- Array<std::string> ---" << std::endl;
    Array<std::string> strs(3);
    strs[0] = "Elephant";
    strs[1] = "Cats";
    strs[2] = "Dogs";
    for (unsigned int i = 0; i < strs.size(); i++)
        std::cout << strs[i] << std::endl;

    return 0;
}
