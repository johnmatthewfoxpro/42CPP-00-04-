#include <string>
#include <iostream>
#include "Person.hpp"

int main(void)
{
	Person people[3];

	people[0].setName("Old");
	people[1].setName("Older");
	people[2].setName("Oldest");

	std::cout << people[0].getName() << std::endl;
	std::cout << people[1].getName() << std::endl;
	std::cout << people[2].getName() << std::endl;

	people[1].setName("Matt");

	std::cout << people[0].getName() << std::endl;
	std::cout << people[1].getName() << std::endl;
	std::cout << people[2].getName() << std::endl;

    // Person person0;
	// Person person1("Old");
	// Person person2("Older");

	// std::cout << person0.getName() << std::endl;
	// std::cout << person1.getName() << std::endl;
	// std::cout << person2.getName() << std::endl;

	// person0.setName("other");
    // person1.setName("Matt");
	// person2.setName("Something else");

	// std::cout << person0.getName() << std::endl;
    // std::cout << person1.getName() << std::endl;
	// std::cout << person2.getName() << std::endl;

    return (0);
}