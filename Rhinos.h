#ifndef RHINOS_H
#define RHINOS_H

#include "Animal.h"

class Rhinos : public Animal
{
public:
    // default constructor
    Rhinos() : Animal()
    {
        // print unique statement to represent category
        cout << "From Rhino: I am a very nice animal! People like to watch me eat watermelon in zoos." << endl;

        // call all four setters with "Rhino" passed for picture
        setPicture("Rhino");
        setFood("Plants");
        setHunger(8);
        setBoundaries("Savanna");
    }

    // parametrized constructor with base class call
    Rhinos(string p, string f, int h, string b)
        : Animal(p, f, h, b)
    {
        cout << "From Rhino: Parameterized constructor called!\n";
        setPicture("Rhino");
    }

    // copy constructor
    Rhinos(const Rhinos &obj) : Animal(obj)
    {
        cout << "From Rhino: Copy constructor called!\n";
    }

    // makeNoise override function
    void makeNoise() override
    {
        cout << "From Rhino: I make a SCARY trumpeting noise." << endl;
    }

    // eat override function
    void eat() override
    {
        cout << "From Rhino: I am a herbivore, so you humans are safe!!" << endl;
        Animal::eat();
    }
};

#endif