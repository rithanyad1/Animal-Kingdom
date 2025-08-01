#ifndef CANINE_H
#define CANINE_H

#include "Animal.h"

class Canine : public Animal
{
public:
    using Animal::Animal;

    // default constructor
    Canine() : Animal()
    {
        cout << "I am classified as a canine!" << endl;
    }

    // parametrized constructor with base class call
    Canine(string p, string f, int h, string b)
        : Animal(p, f, h, b)
    {
        cout << "From Canine: Parameterized constructor called!\n";
    }

    // copy constructor
    Canine(const Canine &obj) : Animal(obj)
    {
        cout << "From Canine: Copy constructor called!\n";
    }

    // roam override function
    void roam() override
    {
        cout << "From Canine: We tend to roam around the jungle in packs." << endl;
        Animal::roam();
    }

    // makeNoise override function
    virtual void makeNoise() override
    {
        cout << "From Canine: I make a barking, growling or howling noises." << endl;
    }

    // eat override function
    void eat() override
    {
        cout << "From Canine: My diet is enriched with proteins and that means YOU! Better watch out, hehehe!!" << endl;
        Animal::eat();
    }
};

#endif