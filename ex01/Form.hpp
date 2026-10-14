#ifndef FORM_HPP
	#define FORM_HPP

#include <string>
#include <iostream>
#include <exception>
class Bureaucrat;

class Form
{
	private:
		const	std::string _name;
		bool	_signed;
		const	int	_execGrade;
		const	int	_signGrade;
	public:
		Form(std::string name, int execGrade, int signGrade);
		Form(void);
		Form(const Form& src);
		Form& operator=(const Form& rhs);
		virtual ~Form(void);
		std::string getName() const;
		int			getSignGrade() const;
		int			getExecGrade() const;
		bool		getSigned() const;
		void		beSigned(Bureaucrat &b);

		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};

};
std::ostream & operator<<(std::ostream & os, Form const &b);
#endif