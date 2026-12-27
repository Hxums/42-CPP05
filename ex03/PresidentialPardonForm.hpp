#ifndef PRESIDENTIALPARDONFORM_HPP
	#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
class PresidentialPardonForm : public AForm
{
	private:
		std::string	_target;
	protected:
		virtual	void	executeAction() const;
	public:
		PresidentialPardonForm(std::string target);
		PresidentialPardonForm(void);
		PresidentialPardonForm(const PresidentialPardonForm& src);
		PresidentialPardonForm& operator=(const PresidentialPardonForm& rhs);
		virtual ~PresidentialPardonForm(void);
};
#endif