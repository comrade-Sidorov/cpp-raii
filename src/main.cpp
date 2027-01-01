#include <iostream>
#include "Buffer.hpp"

int main()
{
	std::cout << "Hello RAII" << '\n';
	Buffer a(16);
    Buffer b(32);
    b = a;              // обычное присваивание
    b = b;              // self-assignment — не должно ничего сломать
    Buffer empty(0);
    empty = a;          // присваивание пустому непустого
    a = empty;          // присваивание непустому пустого
	b.data()[0] = 43;
	std::cout << "First byte " << static_cast<int>(b.data()[0]) << '\n';
	return 0;
}