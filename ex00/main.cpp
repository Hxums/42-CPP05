#include "Bureaucrat.hpp"
#include <iostream>
#include <stdexcept>

int	main()
{
	Bureaucrat* a = new Bureaucrat("Alex", 150);
	Bureaucrat* b = new Bureaucrat("Bob", 1);
	try
	{
		std::cout << "----------------Test with decrementGrade----------------\n";
		std::cout << *a << std::endl;
		a->decrementGrade();
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << "----------------Test with incrementGrade----------------\n";
		std::cout << *b << std::endl;
		b->incrementGrade();
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << "----------------Test on init with grade 151----------------\n";
		Bureaucrat("Carl", 151);
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << "----------------Test on init with grade 0----------------\n";
		Bureaucrat("David", 0);
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	std::cout << "----------------Destructors----------------\n";
	delete a;
	delete b;
}