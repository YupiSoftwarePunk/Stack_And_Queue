#pragma once

#include <vector>

template <typename T>

class Queue
{
public:
	Queue() = default;

	// добавление
	void Enqueue(const T& value)
	{
		data_.push_back(value);
	}


	// Удаление последнего элемента и его вывод
	T Dequeue()
	{
		if (data_.empty())
		{
			std::cout << "Queue is empty!";
			::exit(-1);
		}

		T frontElement = data_.front();
		data_.erase(data_.begin());
		return frontElement;
	}


	// проверка на пустоту
	bool IsEmpty() const
	{
		return data_.empty();
	}


	// Вывод первого элемента
	T& Top()
	{
		if (data_.empty())
		{
			std::cout << "Queue is empty!";
			::exit(-1);
		}

		return data_.front();
	}

	const T& Top()const
	{
		if (data_.empty())
		{
			std::cout << "Queue is empty!";
			::exit(-1);
		}

		return data_.front();
	}


	// Вывод последнего элемента
	T& Back()
	{
		if (data_.empty())
		{
			std::cout << "Queue is empty!";
			::exit(-1);
		}

		return data_.back();
	}

	const T& Back() const
	{
		if (data_.empty())
		{
			std::cout << "Queue is empty!";
			::exit(-1);
		}

		return data_.back();
	}


	// Вывод элемента по индексу
	T& At(int index)
	{
		if (index >= data_.size())
		{
			std::cout << "Index out of range!";
			::exit(-1);
		}

		return data_[index];
	}

	const T& At(int index) const
	{
		if (index >= data_.size())
		{
			std::cout << "Index out of range!";
			::exit(-1);
		}

		return data_[index];
	}


	::std::ostream operator<<(std::ostream out)
	{
		if (IsEmpty())
		{
			std::cout << "Stack is empty!";
			::exit(-1);
		}

		for (size_t i = 0; i < data_.size(); ++i) 
		{
			out << data_[i];
			if (i < data_.size() - 1) 
			{
				out << " -> ";
			}
		}
		out << std::endl;
	}

private:
	std::vector <T>data_;
};
