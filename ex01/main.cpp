#include "Bureaucrat.hpp"
#include <iostream>
#include <stdexcept>

int	main()
{
	Bureaucrat* a = new Bureaucrat("Alex", 150);
	Bureaucrat* b = new Bureaucrat("Bob", 1);
	try
	{
		std::cout << *a << std::endl;
		a->decrementGrade();
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	try
	{
		std::cout << *b << std::endl;
		b->incrementGrade();
	}
	catch (std::exception & e) {
		std::cout << "Error : " << e.what() << std::endl;
	}
	delete a;
	delete b;
}