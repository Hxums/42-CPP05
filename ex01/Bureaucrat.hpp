
#ifndef BUREAUCRAT_HPP
	#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>
class Form;

class Bureaucrat
{
	private:
		const	std::string _name;
		int			_grade;
	public:
		Bureaucrat(std::string name, int _grade);
		Bureaucrat(void);
		Bureaucrat(const Bureaucrat& src);
		Bureaucrat& operator=(const Bureaucrat & rhs);
		virtual ~Bureaucrat(void);
		std::string getName() const;
		int			getGrade() const;
		void		incrementGrade();
		void		decrementGrade();
		void		signForm(Form &f);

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
std::ostream & operator<<(std::ostream & os, Bureaucrat const &b);
#endif