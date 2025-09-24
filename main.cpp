#include <iostream>
#include "Stack.hpp"
#include "Queue.hpp"

int main()
{
	std::cout << "Stack\n\n";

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

	Queue <double>queue;

	std::cout << "\n";
	std::cout << queue.IsEmpty();

	queue.Enqueue(12.8);
	queue.Enqueue(99.99);
	queue.Enqueue(3.5);

	std::cout << "\n";
	std::cout << queue.IsEmpty();

	std::cout << "\n";
	std::cout << queue.Back();

	std::cout << "\n";
	std::cout << queue.Top();

	std::cout << "\n";
	std::cout << queue.At(1);

	return 0;
}