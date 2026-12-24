/*
ShrubberyCreationForm: Required grades: sign 145, exec 137
Creates a file <target>_shrubbery 
in the working directory and writes ASCII trees
inside it.
*/
#pragma once ShrubberyCreationForm
#include "AForm.hpp"
class ShrubberyCreationForm : public AForm
{
	protected:
		virtual	void	executeAction(AForm const & form) const;
	public:
		ShrubberyCreationForm(void);
		ShrubberyCreationForm(const AForm& src);
		ShrubberyCreationForm& operator=(const AForm& rhs);
		virtual ~ShrubberyCreationForm(void);
};