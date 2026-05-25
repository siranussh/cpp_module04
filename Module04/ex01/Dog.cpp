
#include "Dog.hpp"

Dog::Dog(void) : Animal()
{
	this->_type = "Dog";
	this->_brain = new Brain();
	std::cout << "Dog constructor called..." << std::endl;
}

Dog::Dog(const Dog &copy) : Animal(copy)
{
	std::cout << "Dog copy constructor called..." << std::endl;
	this->_brain = new Brain(*copy._brain);
}

Dog
&Dog::operator=(const Dog &other)
{
	std::cout << "Dog assignment operator called..." << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete this->_brain;
		this->_brain = new Brain(*other._brain);
	}
	return *this;
}

Dog::~Dog(void)
{
	std::cout << "Dog destructor called..." << std::endl;
	delete this->_brain;
}


void
Dog::makeSound(void) const
{
	std::cout << "Dog: Woof!" << std::endl;
}
