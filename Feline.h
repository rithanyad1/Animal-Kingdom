#ifndef FELINE_H
#define FELINE_H

#include "Animal.h"

class Feline : public Animal
{
public:
    using Animal::Animal;

    // default constructor
    Feline() : Animal()
    {
        cout << "I am classified as a feline!" << endl;
    }

    // parametrized constructor
    Feline(string p, string f, int h, string b)
        : Animal(p, f, h, b)
    {
        cout << "From Feline: Parameterized constructor called!\n";
    }

    // copy constructor
    Feline(const Feline &obj) : Animal(obj)
    {
        cout << "From Feline: Copy constructor called!\n";
    }

    // roam override function
    void roam() override
    {
        cout << "From Feline: We tend to roam about the forest alone, avoiding our own kind." << endl;
        Animal::roam();
    }

    // makeNoise override function
    void makeNoise() override
    {
        cout << "From Feline: I make purring or chattering noises." << endl;
    }

    // eat override function
    void eat() override
    {
        cout << "From Feline: My diet is enriched with protein from small mammals. So you are safe... for now!!" << endl;
        Animal::eat();
    }
};

#endif