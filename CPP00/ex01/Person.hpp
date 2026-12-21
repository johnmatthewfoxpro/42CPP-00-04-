#ifndef PERSON_HPP
# define PERSON_HPP

#include <string>

class Person
{
private:
    std::string name;

public:
	Person(void);
    Person(std::string name);
    void setName(std::string name);
    std::string getName(void) const;
};

#endif