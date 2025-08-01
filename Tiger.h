#ifndef TIGER_H
#define TIGER_H

#include "Feline.h"

class Tiger : public Feline
{
public:
    // default constructor
    Tiger() : Feline()
    {
        setPicture("Tiger");
        cout << "From Tiger: I am a really big cat!!" << endl;
    }

    // parametrized constructor with base class call
    Tiger(string p, string f, int h, string b)
        : Feline(p, f, h, b)
    {
        cout << "From Tiger: Parameterized constructor called!\n";
        setPicture("Tiger");
    }

    // copy constructor
    Tiger(const Tiger &obj) : Feline(obj)
    {
        cout << "From Tiger: Copy constructor called!\n";
    }

    // makeNoise override function
    void makeNoise() override
    {
        cout << "From Tiger: I can growl REALLY loud!!" << endl;
    }
};

#endif