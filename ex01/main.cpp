#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>
#include <stdexcept>

int	main()
{
	Bureaucrat* a = new Bureaucrat("Alex", 150);
	Bureaucrat* b = new Bureaucrat("Bart", 49);
	Form*		f = new Form();
	a->signForm(f);
	std::cout << *f << std::endl;
	b->signForm(f);
	std::cout << *f << std::endl;
	delete a;
	delete b;
	delete f;
}