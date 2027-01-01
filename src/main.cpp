#include <iostream>
#include "Buffer.hpp"

int main()
{
	std::cout << "Hello RAII" << '\n';
	Buffer b(16);
	Buffer copy = b;
	std::cout << "copy size = " << copy.size() << '\n';
	std::cout << "size of buffer " << b.size() << '\n';
	b.data()[0] = 43;
	std::cout << "First byte " << static_cast<int>(b.data()[0]) << '\n';
	return 0;
}