#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"
#include <iostream>
#include "Bureaucrat.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72, 45)
{
    this->_target = target;
	std::cout << "RobotomyRequestForm " << target << " created" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45)
{
    this->_target = "default";
	std::cout << "RobotomyRequestForm " << _target << " created" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& src) : AForm(src)
{
    this->_target = src._target;
    std::cout << "PresidentialPardonForm " << this->getName() << " copied" << std::endl;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs)
{
	if (this != &rhs)
    {
		AForm::operator=(rhs);
        this->_target = rhs._target;
        std::cout << "Form " << rhs.getName() << " assigned" << std::endl;
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm(void)
{
    std::cout << "RobotomyRequestForm destroyed" << std::endl;
}

void	RobotomyRequestForm::executeAction() const
{
    std::cout << "Vrrrrrrrrr!\n";
    std::cout << "Vrrrrrrrrr!\n";
    if (std::rand() % 2)
        std::cout << this->_target << " has been robotomized successfully!\n";
    else
        std::cout << "The robotomy of " << this->_target << " failed!\n";

}
