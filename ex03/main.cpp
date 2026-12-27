#include "Intern.hpp"
#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <ctime>
#include <cstdlib>
#include <iostream>

int	main(void)
{
	std::srand(std::time(NULL));
	Intern	i;
	AForm	*f = NULL;
	Bureaucrat	*b = new Bureaucrat("Alex", 1);
	std::string formTypes[4] = {"presidential pardon", "robotomy request", "shrubbery creation", "??"};
	for (int j = 0; j < 4; j++)
	{
		std::cout << "----- Test with " << formTypes[j] << "-----" << std::endl;
		f = i.makeForm(formTypes[j], "test");
		if (f){
			b->signForm(*f);
			b->executeForm(*f);
			delete f;
		}
	}
	delete b;
}