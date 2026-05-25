#include "Animal.hpp"

Animal::Animal(void)
{
    std::cout << "Animal constructor called..." << std::endl;
}

Animal::Animal(const Animal &copy) : _type(copy._type)
{
    std::cout << "Animal copy constructor called..." << std::endl;
}

Animal
&Animal::operator=(const Animal &other)
{
    if (this != &other)
        this->_type = other._type;
    std::cout << "Animal assignment operator called..." << std::endl;
    return *this;
}

Animal::~Animal(void)
{
    std::cout << "Animal destructor called..." << std::endl;
}

std::string
Animal::getType(void) const
{
    return _type;
}

void
Animal::makeSound(void) const
{
    std::cout << "The animals make sounds!" << std::endl;
}