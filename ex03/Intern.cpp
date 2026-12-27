#include "Intern.hpp"
#include "AForm.hpp"
#include <iostream>
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern(void){}
Intern::~Intern(void){}
Intern::Intern(const Intern& src){
    (void) src;
}

Intern& Intern::operator=(const Intern& rhs)
{
    (void) rhs;
    return *this;
}
AForm   *Intern::makeForm(std::string formName, std::string target)
{
    AForm   *f = NULL;
    const   int     size = 3;
    FunctionPointer functions[size] = {&Intern::createPresidentialPardonForm, &Intern::createRobotomyRequestForm, &Intern::createShrubberyCreationForm};
	std::string formTypes[size] = {"presidential pardon", "robotomy request", "shrubbery creation"};
	for (int i = 0; i < size; i++)
	{
		if (formTypes[i].compare(formName) == 0)
		{
			f = (this->*functions[i])(target); // On lance la fonction i de la liste functions
            std::cout << "Intern creates " << formName << std::endl;
			return f;
		}
	}
    std::cout << "Intern can't create " << formName << " because this form doesn't exist" << std::endl;
    return f;
}
AForm   *Intern::createPresidentialPardonForm(std::string target)
{
    return new PresidentialPardonForm(target);
}

AForm   *Intern::createRobotomyRequestForm(std::string target)
{
    return new RobotomyRequestForm(target);
}

AForm   *Intern::createShrubberyCreationForm(std::string target)
{
    return new ShrubberyCreationForm(target);
}