#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>
#include <stdexcept>

int	main()
{
	Bureaucrat* a = new Bureaucrat("Alex", 150);
	Form*		f = new Form();
	a->signForm(*f);
	delete a;
	delete f;
}