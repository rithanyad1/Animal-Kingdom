#ifndef DOG_H
#define DOG_H

#include "Canine.h"

class Dog : public Canine
{
public:
    // default constructor
    Dog() : Canine()
    {
        setPicture("Dog");
        cout << "Dog: Please take me as your pet\n"
             << "I have heard humans treats us better than their own types!!\n";
    }

    // parametrized constructor with base class call
    Dog(string p, string f, int h, string b)
        : Canine(p, f, h, b)
    {
        cout << "From Dog: Parameterized constructor called!\n";
        setPicture("Dog");
    }

    // copy constructor
    Dog(const Dog &obj) : Canine(obj)
    {
        cout << "From Dog: Copy constructor called!\n";
    }

    // makeNoise override function
    void makeNoise() override
    {
        cout << "From Dog: I can bark really well!" << endl;
    }
};

#endif