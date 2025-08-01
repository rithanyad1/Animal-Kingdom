#ifndef WOLF_H
#define WOLF_H

#include "Canine.h"

class Wolf : public Canine
{
public:
    // default constructor
    Wolf() : Canine()
    {
        setPicture("Wolf");
        cout << "Wolf: Why don't take me as your pet? Why is dog so special?\n";
    }

    // parametrized constructor with base class call
    Wolf(string p, string f, int h, string b)
        : Canine(p, f, h, b)
    {
        cout << "From Wolf: Parameterized constructor called!\n";
        setPicture("Wolf");
    }

    // copy constructor
    Wolf(const Wolf &obj) : Canine(obj)
    {
        cout << "From Wolf: Copy constructor called!\n";
    }

    // makeNoise override member function
    void makeNoise() override
    {
        cout << "Wolves howl, cry and yell!!\n";
    }
};

#endif