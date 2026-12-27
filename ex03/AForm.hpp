#ifndef AFORM_HPP
	#define AFORM_HPP

#include <string>
#include <iostream>
#include <exception>
class Bureaucrat;

class AForm
{
	private:
		const	std::string _name;
		bool	_signed;
		const	int	_signGrade;
		const	int	_execGrade;
	protected:
		virtual	void	executeAction() const = 0;
	public:
		AForm(std::string name, int signGrade, int execGrade);
		AForm(void);
		AForm(const AForm& src);
		AForm& operator=(const AForm& rhs);
		virtual ~AForm(void);
		std::string getName() const;
		int			getSignGrade() const;
		int			getExecGrade() const;
		bool		getSigned() const;
		void		beSigned(Bureaucrat &b);
		void		execute(Bureaucrat const & executor) const;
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
		class FormNotSignedException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};
std::ostream & operator<<(std::ostream & os, AForm const &b);
#endif