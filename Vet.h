#ifndef VET_H
#define VET_H

#include "Animal.h"

class Vet
{
public:
    // default constructor
    Vet()
    {
        cout << "Hey I am the Vet for treating your animals!!";
    }

    // member function
    void giveShot(Animal &a)
    {
        // print unique statement
        cout << "I am going to give a shot now, it will hurt a little. "
             << "\nPlease bear with me.\n";
        // call animal make noise function
        a.makeNoise(); // makeNoise function call
    }
};

#endif