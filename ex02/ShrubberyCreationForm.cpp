#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include <iostream>
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137)
{
	std::cout << "ShrubberyCreationForm created" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& src) : AForm(src)
{
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs)
{
	if (this != &rhs)
    {
		AForm::operator=(rhs);
        std::cout << "Form " << rhs._name << " assigned" << std::endl;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
    std::cout << "ShrubberyCreationForm destroyed" << std::endl;
}

void	executeAction(AForm const & form)
{

}
/*
ShrubberyCreationForm: Required grades: sign 145, exec 137
Creates a file <target>_shrubbery 
in the working directory and writes ASCII trees
inside it.
*/