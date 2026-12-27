#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include <iostream>
#include "Bureaucrat.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137)
{
    this->_target = target;
	std::cout << "ShrubberyCreationForm " << _target << " created" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137)
{
    this->_target = "default";
	std::cout << "ShrubberyCreationForm " << _target << " created" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& src) : AForm(src)
{
    this->_target = src._target;
    std::cout << "ShrubberyCreationForm " << this->getName() << " copied" << std::endl;
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& rhs)
{
	if (this != &rhs)
    {
		AForm::operator=(rhs);
        this->_target = rhs._target;
        std::cout << "Form " << rhs.getName() << " assigned" << std::endl;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
    std::cout << "ShrubberyCreationForm destroyed" << std::endl;
}

void	ShrubberyCreationForm::executeAction() const
{
    std::string outfile_name = this->_target + "_shrubbery";
    std::ofstream output_file(outfile_name.c_str());
    if (!output_file)
        throw FileOpenException();
    for (int i = 0; i < 2; i++)
    {
        //tree from https://ascii.co.uk/art/tree
        output_file
        << "       _-_\n"
            "    /~~   ~~\\\n"
            " /~~         ~~\\\n"
            "{               }\n"
            " \\  _-     -_  /\n"
            "   ~  \\\\ //  ~\n"
            "_- -   | | _- _\n"
            "  _ -  | |   -_\n"
            "      // \\\\\n\n";
    }
}

const char* ShrubberyCreationForm::FileOpenException::what() const throw()
{
	return "Can't open the file";
}