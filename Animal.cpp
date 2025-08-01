#include "Animal.h"
#include <string>
#include <iostream>
using namespace std;

// default constructor
Animal::Animal()
{
    picture = "animal";
    food = "human";
    hunger = 1;
    boundaries = "Jungle";

    cout << "Welcome to the Animal Kingdom!!" << endl;
}

// parametrized constructor
Animal::Animal(string picture_, string food_, int hunger_, string boundaries_)
{
    picture = picture_;
    food = food_;
    hunger = hunger_;
    boundaries = boundaries_;

    cout << "Welcome to the Animal Kingdom with all your parameters set!!" << endl;
}

// copy constructor
Animal::Animal(const Animal &obj)
{
    picture = obj.picture;
    food = obj.food;
    hunger = obj.hunger;
    boundaries = obj.boundaries;

    cout << "All copying is completed." << endl;
}
