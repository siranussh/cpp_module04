
#include "Brain.hpp"

Brain::Brain(void)
{
	std::cout << "Brain constructor called..." << std::endl;
	for (int i = 0; i < 100; i++)
		_ideas[i] = "default idea";
}

Brain::Brain(const Brain &copy)
{
	std::cout << "Brain copy constructor called..." << std::endl;
	for (int i = 0; i < 100; i++)
		this->_ideas[i] = copy._ideas[i];
}

Brain
&Brain::operator=(const Brain &other)
{
	std::cout << "Brain assignment operator called..." << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			this->_ideas[i] = other._ideas[i];
	}
	return *this;
}

Brain::~Brain(void)
{
	std::cout << "Brain destructor called..." << std::endl;
}


std::string
Brain::getIdea(int idx) const
{
	if (idx >= 0 && idx < 100)
		return _ideas[idx];
	return "";
}

void
Brain::setIdea(int idx, const std::string &idea)
{
	if (idx >= 0 && idx < 100)
		_ideas[idx] = idea;
}
