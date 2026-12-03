#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main()
{
    // Animal x; // does not compile: Animal is abstract
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    delete j;
    delete i;

    Animal *animals[4];
    for (int k = 0; k < 4; k++)
    {
        if (k < 2)
            animals[k] = new Dog();
        else
            animals[k] = new Cat();
    }
    for (int k = 0; k < 4; k++)
        delete animals[k];

    // deep copy: changing a must not change b or c
    Dog a;
    a.getBrain()->setIdea(0, "first");
    Dog b(a);
    Dog c;
    c = a;
    a.getBrain()->setIdea(0, "changed");
    std::cout << b.getBrain()->getIdea(0) << std::endl;
    std::cout << c.getBrain()->getIdea(0) << std::endl;
    return 0;
}
