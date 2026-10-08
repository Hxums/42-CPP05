#include "Form.hpp"
#include <iostream>
#include "Bureaucrat.hpp"

Form::Form(std::string name, int execGrade, int signGrade) : _name(name), _execGrade(execGrade), _signGrade(signGrade), _signed(false)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
	std::cout << "Form " << this->_name << " created" << std::endl;
}

Form::Form() : _name("John Doe"), _execGrade(50), _signGrade(50), _signed(false)
{
	std::cout << "Form " << this->_name << " created" << std::endl;
}

Form::Form(const Form& src) : _name(src._name), _grade(src._grade)
{
	std::cout << "Form " << src._name << " copied" << std::endl;
}

Form& Form::operator=(const Form& rhs)
{
	if (this != &rhs)
    {
		this->_grade = rhs._grade;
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

void	Form::incrementExecGrade()
{
	if (this->_execGrade - 1 < 1)
		throw GradeTooHighException();
	this->_execGrade -= 1;
}

void	Form::incrementSignGrade()
{
	if (this->_signGrade - 1 < 1)
		throw GradeTooHighException();
	this->_signGrade -= 1;
}

void	Form::decrementExecGrade()
{
	if (this->_execGrade + 1 > 150)
		throw GradeTooLowException();
	this->_execGrade += 1;
}


void	Form::decrementSignGrade()
{
	if (this->_signGrade + 1 > 150)
		throw GradeTooLowException();
	this->_signGrade += 1;
}


void	Form::beSigned(Bureaucrat b)
{
	if (b.getGrade() <= this._signGrade)
		b._signed = true;
}

void		signForm();

const char* Form::GradeTooHighException::what() const throw()
{
	return "Grade too high for the form !";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Grade too low for the form !";
}

std::ostream & operator<<(std::ostream & os, Form const &b)
{
	os << b.getName() << " form,  exec grade " << b.getExecGrade();
	os << " sign grade " << b.getSignGrade() << ", signed : ";
	if (b.getSigned())
		os << "yes";
	else
		os << "no";
	return os;
}