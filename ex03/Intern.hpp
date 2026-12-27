#ifndef INTERN_HPP
    #define INTERN_HPP

#include <string>
class AForm;

class Intern
{
    public:
        Intern(void);
		~Intern(void);
        Intern& operator=(const Intern& rhs);
        Intern(const Intern& src);
        AForm*  makeForm(std::string formName, std::string target);
        typedef AForm*(Intern::*FunctionPointer)(std::string target);
    private:
        AForm *createPresidentialPardonForm(std::string target);
        AForm *createRobotomyRequestForm(std::string target);
        AForm *createShrubberyCreationForm(std::string target);
};

#endif