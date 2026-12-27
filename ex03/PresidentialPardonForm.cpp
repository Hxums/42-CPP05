#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"
#include <iostream>
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5)
{
    this->_target = target;
	std::cout << "PresidentialPardonForm " << _target << " created" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5)
{
    this->_target = "default";
	std::cout << "PresidentialPardonForm " << _target << " created" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& src) : AForm(src)
{
    this->_target = src._target;
    std::cout << "PresidentialPardonForm " << this->getName() << " copied" << std::endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs)
{
	if (this != &rhs)
    {
		AForm::operator=(rhs);
        this->_target = rhs._target;
        std::cout << "Form " << rhs.getName() << " assigned" << std::endl;
    }
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm(void)
{
    std::cout << "PresidentialPardonForm destroyed" << std::endl;
}

void	PresidentialPardonForm::executeAction() const
{
    std::cout << this->_target << " has been pardoned by Zaphod Beeblebrox.\n";
}
