
#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void)
{
	const Animal		*i = new Cat();
	const Animal		*j = new Dog();
	const WrongAnimal	*wrong = new WrongCat();

	std::cout << std::endl;
	std::cout << i->getType() << " 'getType()'" << std::endl;
	std::cout << j->getType() << " 'getType()'" << std::endl;
	std::cout << wrong->getType() << " 'getType()'" << std::endl;
	std::cout << std::endl;

	i->makeSound();
	j->makeSound();
	wrong->makeSound();
	std::cout << std::endl;

	delete i;
	delete j;
	delete wrong;
	return 0;
}
