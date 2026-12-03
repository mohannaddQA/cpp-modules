#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>

class WrongAnimal
{
protected:
    std::string type;

public:
    WrongAnimal(void);
    WrongAnimal(WrongAnimal const &other);
    WrongAnimal &operator=(WrongAnimal const &other);
    virtual ~WrongAnimal(void);

    std::string const &getType(void) const;
    void makeSound(void) const; // NOT virtual on purpose
};

#endif
