#include "Person.hpp"

// Person::Person(void)
// {
// }

Person::Person(void) : name("")
{
}

Person::Person(std::string title) : name(title)
{
}

void Person::setName(std::string title)
{
	name = title;
}

std::string Person::getName(void) const
{
	return (this->name);
}