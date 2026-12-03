#include "Dog.hpp"
#include <iostream>

Dog::Dog(void)
{
    type = "Dog";
    brain = new Brain();
    std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(Dog const &other) : Animal(other)
{
    brain = new Brain(*other.brain); // deep copy: a new Brain, not the same pointer
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog &Dog::operator=(Dog const &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        *brain = *other.brain;       // deep copy: copy the ideas into our own Brain
    }
    std::cout << "Dog assignment operator called" << std::endl;
    return *this;
}

Dog::~Dog(void)
{
    delete brain;
    std::cout << "Dog destructor called" << std::endl;
}

void Dog::makeSound(void) const
{
    std::cout << "Woof!" << std::endl;
}

Brain *Dog::getBrain(void) const
{
    return brain;
}
