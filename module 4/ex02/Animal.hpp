#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

class Animal
{
protected:
    std::string type;

public:
    Animal(void);
    Animal(Animal const &other);
    Animal &operator=(Animal const &other);
    virtual ~Animal(void);

    std::string const &getType(void) const;
    virtual void makeSound(void) const = 0; // pure virtual: Animal is abstract
};

#endif
