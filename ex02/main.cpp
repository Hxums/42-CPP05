#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>
#include <ctime>
#include <cstdlib>

int	main()
{
	std::srand(std::time(NULL));
	PresidentialPardonForm *p = new PresidentialPardonForm("t1");
	RobotomyRequestForm *r = new RobotomyRequestForm("t2");
	ShrubberyCreationForm *s = new ShrubberyCreationForm("t3");
	Bureaucrat* b = new Bureaucrat("Alex", 146);
	std::cout << "----------------Common tests on AForm----------------\n";
	std::cout << "[ Execute on a form not signed ]\n" ;
	b->executeForm(*s);
	std::cout << "[ Grade too low to sign (grade " << b->getGrade() << ", required " << s->getSignGrade() << ") ]\n";
	b->signForm(*s);
	b->incrementGrade();
	std::cout << "----------------Test with ShrubberyCreationForm----------------\n";
	std::cout << "[ Grade exactly at the limit to sign (grade " << b->getGrade() << ", required " << s->getSignGrade() << ") ]\n";
	b->signForm(*s);
	std::cout << "[ Signed, but grade too low to execute (grade " << b->getGrade() << ", required " << s->getExecGrade() << ") ]\n";
	b->executeForm(*s);
	for (int i = 0; i < 8; i++)
		b->incrementGrade();
	std::cout << "[ Grade exactly at the limit to execute (grade " << b->getGrade() << ", required " << s->getExecGrade() << ") ]\n";
	b->executeForm(*s);
	std::cout << "[ The file t3_shrubbery should now exist ]\n";
	delete b;
	std::cout << "----------------Test with RobotomyRequestForm----------------\n";
	b = new Bureaucrat("Bart", 72);
	b->signForm(*r);
	std::cout << "[ Signed, but grade too low to execute (grade " << b->getGrade() << ", required " << r->getExecGrade() << ") ]\n";
	b->executeForm(*r);
	for (int i = 0; i < 27; i++)
		b->incrementGrade();
	std::cout << "[ Grade exactly at the limit to execute (grade " << b->getGrade() << ", required " << r->getExecGrade() << ") ]\n";
	std::cout << "50% chance of failure so we execute the form ten times to try to get both outcomes" << std::endl;
	for (int i = 0; i < 10; i++)
		b->executeForm(*r);
	delete b;
	std::cout << "----------------Test with PresidentialPardonForm----------------\n";
	b = new Bureaucrat("Charles", 25);
	b->signForm(*p);
	std::cout << "[ Signed, but grade too low to execute (grade " << b->getGrade() << ", required " << p->getExecGrade() << ") ]\n";
	b->executeForm(*p);
	for (int i = 0; i < 20; i++)
		b->incrementGrade();
	std::cout << "[ Grade exactly at the limit to execute (grade " << b->getGrade() << ", required " << p->getExecGrade() << ") ]\n";
	b->executeForm(*p);
	delete b;
	delete p;
	delete r;
	delete s;
}