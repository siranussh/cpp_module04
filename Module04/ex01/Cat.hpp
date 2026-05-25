
#ifndef CAT_HPP
# define CAT_HPP

# include <iostream>
# include <string>

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
private:
	Brain	*_brain;

public:
	Cat(void);
	Cat(const Cat &copy);
	Cat &operator=(const Cat &other);
	virtual ~Cat(void);

	virtual void	makeSound(void) const;

	Brain	*getBrain() const { return _brain; }
};

#endif