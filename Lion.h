#ifndef LION_H
#define LION_H

#include "Feline.h"

class Lion : public Feline
{
public:
    // default constructor
    Lion() : Feline()
    {
        setPicture("Lion");
        cout << "From Lion: I am the king of the jungle!!\n"
             << "RAHHHH" << endl;
    }

    // parametrized constructor with base class call
    Lion(string p, string f, int h, string b)
        : Feline(p, f, h, b)
    {
        cout << "From Lion: Parameterized constructor called!\n";
        setPicture("Lion");
    }

    // copy constructor
    Lion(const Lion &obj) : Feline(obj)
    {
        cout << "From Lion: Copy constructor called!\n";
    }

    // makeNoise override function
    void makeNoise() override
    {
        cout << "From Lion: I can roar REALLY loud!!" << endl;
    }
};

#endif