
#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int	main(void)
{

	const int	size = 4;
	Animal	*animals[size];

	std::cout << "--- 1. CREATING ANIMALS ---" << std::endl;
	for (int i = 0; i < size; i++)
	{
		if (i < size / 2)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	std::cout << "\n--- 2. TESTING DEEP COPY ---" << std::endl;
	{
		Dog	basic;
		basic.getBrain()->setIdea(0, "I want bone");

		Dog	tmp = basic;
		
		std::cout << "Basic idea: " << basic.getBrain()->getIdea(0) << std::endl;
		std::cout << "Tmp idea:   " << tmp.getBrain()->getIdea(0) << std::endl;
	}
	std::cout << "Basic was not affected by tmp destruction!" << std::endl;

	std::cout << "\n--- 3. DELETING ANIMALS ---" << std::endl;
	for (int i = 0; i < size; i++)
	{
		delete animals[i];
	}

	return 0;
}
