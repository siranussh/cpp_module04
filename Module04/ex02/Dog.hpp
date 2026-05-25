
#ifndef DOG_HPP
# define DOG_HPP

# include <iostream>
# include <string>

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
private:
	Brain	*_brain;

public:
	Dog(void);
	Dog(const Dog &copy);
	Dog &operator=(const Dog &other);
	virtual ~Dog(void);

	virtual void	makeSound(void) const;

	Brain	*getBrain() const { return _brain; }
};

#endif