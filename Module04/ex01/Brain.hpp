
#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <iostream>
# include <string>

class Brain
{
private:
	
	std::string	_ideas[100];

public:
	Brain(void);
	Brain(const Brain &copy);
	Brain &operator=(const Brain &other);
	~Brain(void);

	std::string getIdea(int idx) const;
	
	void setIdea(int idx, const std::string &idea);
};

#endif