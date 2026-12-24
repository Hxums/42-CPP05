#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>
#include <stdexcept>

int	main()
{
	Bureaucrat* a = new Bureaucrat("Alex", 51);
	Bureaucrat* b = new Bureaucrat("Bart", 50);
	Form*		f = new Form();
	std::cout << "----------------Test with bureaucrat grade too low to sign----------------\n";
	a->signForm(*f);
	std::cout << *f << std::endl;
	std::cout << "----------------Test with bureaucrat grade high enough to sign----------------\n";
	b->signForm(*f);
	std::cout << *f << std::endl;
	try
	{
		std::cout << "----------------Test on init form with execGrade 0----------------\n";
		Form("a", 100, 0);
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << "----------------Test on init form with execGrade 151----------------\n";
		Form("a", 100, 151);
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << "----------------Test on init form with signGrade 0----------------\n";
		Form("a", 0, 100);
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << "----------------Test on init form with signGrade 151----------------\n";
		Form("a", 151, 100);
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	std::cout << "----------------Destructors----------------\n";
	delete a;
	delete b;
	delete f;
}