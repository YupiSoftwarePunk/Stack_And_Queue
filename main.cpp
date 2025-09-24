#include <iostream>
#include "Stack.hpp"

int main()
{
	std::cout << "Stack\n";

	Stack <int>stack;

	std::cout << stack.IsEmpty();

	stack.Push(12);
	stack.Push(100);
	stack.Push(56);
	stack.Push(77);

	std::cout << "\n";
	std::cout << stack.IsEmpty();

	std::cout << "\n";
	std::cout << stack.Pop();

	std::cout << "\n";
	std::cout << stack.At(1);

	std::cout << "\n";
	std::cout << stack.Back();

	std::cout << "\n";
	std::cout << stack.Top();


	std::cout << "\n---------------------------------------------------------------------------------\n";
	std::cout << "Queue\n";



	return 0;
}