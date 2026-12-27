#ifndef SHRUBBERYCREATIONFORM_HPP
	#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
class ShrubberyCreationForm : public AForm
{
	private:
		std::string	_target;
	protected:
		virtual	void	executeAction() const;
	public:
		ShrubberyCreationForm(std::string target);
		ShrubberyCreationForm(void);
		ShrubberyCreationForm(const ShrubberyCreationForm& src);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm& rhs);
		virtual ~ShrubberyCreationForm(void);
		class FileOpenException : public std::exception
		{
			public:
				virtual const char* what() const throw();
		};
};
#endif