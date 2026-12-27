#ifndef ROBOTOMYREQUESTFORM_HPP
	#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
class RobotomyRequestForm : public AForm
{
	private:
		std::string	_target;
	protected:
		virtual	void	executeAction() const;
	public:
		RobotomyRequestForm(std::string target);
		RobotomyRequestForm(void);
		RobotomyRequestForm(const RobotomyRequestForm& src);
		RobotomyRequestForm& operator=(const RobotomyRequestForm& rhs);
		virtual ~RobotomyRequestForm(void);
};
#endif