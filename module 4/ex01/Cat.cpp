#include "Cat.hpp"
#include <iostream>

Cat::Cat(void)
{
    type = "Cat";
    brain = new Brain();
    std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(Cat const &other) : Animal(other)
{
    brain = new Brain(*other.brain); // deep copy: a new Brain, not the same pointer
    std::cout << "Cat copy constructor called" << std::endl;
}

Cat &Cat::operator=(Cat const &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        *brain = *other.brain;       // deep copy: copy the ideas into our own Brain
    }
    std::cout << "Cat assignment operator called" << std::endl;
    return *this;
}

Cat::~Cat(void)
{
    delete brain;
    std::cout << "Cat destructor called" << std::endl;
}

void Cat::makeSound(void) const
{
    std::cout << "Meow!" << std::endl;
}

Brain *Cat::getBrain(void) const
{
    return brain;
}
