
#include "Cat.hpp"

Cat::Cat(void) : Animal()
{
	this->_type = "Cat";
	this->_brain = new Brain();
	std::cout << "Cat constructor called..." << std::endl;
}

Cat::Cat(const Cat &copy) : Animal(copy)
{
	std::cout << "Cat copy constructor called..." << std::endl;
	
	this->_brain = new Brain(*copy._brain);
}

Cat
&Cat::operator=(const Cat &other)
{
	std::cout << "Cat assignment operator called..." << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete this->_brain;
		this->_brain = new Brain(*other._brain);
	}
	return *this;
}

Cat::~Cat(void)
{
	std::cout << "Cat destructor called..." << std::endl;
	delete this->_brain;
}


void
Cat::makeSound(void) const
{
	std::cout << "Cat: Meow!" << std::endl;
}
