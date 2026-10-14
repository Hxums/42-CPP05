#include "Form.hpp"
#include <iostream>
#include "Bureaucrat.hpp"

Form::Form(std::string name, int execGrade, int signGrade) : _name(name), _signed(false), _execGrade(execGrade), _signGrade(signGrade)
{
	if (_signGrade < 1 || _execGrade < 1)
		throw GradeTooHighException();
	if (_signGrade > 150 || _execGrade > 150)
		throw GradeTooLowException();
	std::cout << "Form " << this->_name << " created" << std::endl;
}

Form::Form() : _name("Beta Form"), _signed(false), _execGrade(50), _signGrade(50)
{
	std::cout << "Form " << this->_name << " created" << std::endl;
}

Form::Form(const Form& src) : _name(src._name), _signed(src._signed), _execGrade(src._execGrade), _signGrade(src._signGrade)
{
	std::cout << "Form " << src._name << " copied" << std::endl;
}

Form& Form::operator=(const Form& rhs)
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

Form::~Form(void)
{
    std::cout << "Form " << this->_name << " destroyed" << std::endl;
}

std::string Form::getName() const
{
	return this->_name;
}

int Form::getSignGrade() const
{
	return this->_signGrade;
}

int Form::getExecGrade() const
{
	return this->_execGrade;
}

bool	Form::getSigned() const
{
	return this->_signed;
}

void	Form::beSigned(Bureaucrat &b)
{
	if (b.getGrade() <= this->_signGrade)
		this->_signed = true;
	else
		throw GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade too high for the form !";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade too low for the form !";
}

std::ostream & operator<<(std::ostream & os, Form const &f)
{
	os << f.getName() << " form, exec grade " << f.getExecGrade();
	os << " sign grade " << f.getSignGrade() << ", signed : ";
	if (f.getSigned())
		os << "yes";
	else
		os << "no";
	return os;
}