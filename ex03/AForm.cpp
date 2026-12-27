#include "AForm.hpp"
#include <iostream>
#include "Bureaucrat.hpp"

AForm::AForm(std::string name, int signGrade, int execGrade) : _name(name), _signed(false), _signGrade(signGrade), _execGrade(execGrade)
{
	if (_signGrade < 1 || _execGrade < 1)
		throw GradeTooHighException();
	if (_signGrade > 150 || _execGrade > 150)
		throw GradeTooLowException();
	std::cout << "Form " << this->_name << " created" << std::endl;
}

AForm::AForm() : _name("Beta Form"), _signed(false), _signGrade(50), _execGrade(50)
{
	std::cout << "Form " << this->_name << " created" << std::endl;
}

AForm::AForm(const AForm& src) : _name(src._name), _signed(src._signed), _signGrade(src._signGrade), _execGrade(src._execGrade)
{
	std::cout << "Form " << src._name << " copied" << std::endl;
}

AForm& AForm::operator=(const AForm& rhs)
{
	if (this != &rhs)
    {
		// only signed value is copied
		// because others are const
		this->_signed = rhs._signed;
        std::cout << "Form " << rhs._name << " assigned" << std::endl;
    }
    return *this;
}

AForm::~AForm(void)
{
    std::cout << "Form " << this->_name << " destroyed" << std::endl;
}

std::string AForm::getName() const
{
	return this->_name;
}

int AForm::getSignGrade() const
{
	return this->_signGrade;
}

int AForm::getExecGrade() const
{
	return this->_execGrade;
}

bool	AForm::getSigned() const
{
	return this->_signed;
}

void	AForm::beSigned(Bureaucrat &b)
{
	if (b.getGrade() <= this->_signGrade)
		this->_signed = true;
	else
		throw GradeTooLowException();
}

void	AForm::execute(Bureaucrat const &b) const
{
	if (!this->_signed)
		throw FormNotSignedException();
	if (b.getGrade() > this->_execGrade)
		throw GradeTooLowException();
	this->executeAction();
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return "Grade too high for the form !";
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return "Grade too low for the form !";
}

const char* AForm::FormNotSignedException::what() const throw()
{
	return "Form not signed !";
}

std::ostream & operator<<(std::ostream & os, AForm const &f)
{
	os << f.getName() << " form, exec grade " << f.getExecGrade();
	os << " sign grade " << f.getSignGrade() << ", signed : ";
	if (f.getSigned())
		os << "yes";
	else
		os << "no";
	return os;
}