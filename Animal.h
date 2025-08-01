#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
#include <iostream>
#include <sstream>
using namespace std;

// base class
class Animal
{
private:
    // private variables
    string picture;
    string food;
    int hunger;
    string boundaries;

public:
    Animal();                                                               // default constructor
    Animal(string picture_, string food_, int hunger_, string boundaries_); // parametrized constructor
    Animal(const Animal &obj);                                              // copy constructor

    // setters
    void setPicture(string p) { picture = p; }       // sets picture
    void setFood(string f) { food = f; }             // sets food
    void setHunger(int h) { hunger = h; }            // sets hunger
    void setBoundaries(string b) { boundaries = b; } // sets boundaries

    // getters
    string getPicture() const { return picture; }       // returns picture
    string getFood() const { return food; }             // returns food
    int getHunger() const { return hunger; }            // returns hunger
    string getBoundaries() const { return boundaries; } // returns boundaries

    // make noise virtual member function
    virtual void makeNoise() { cout << "From Animal: Generic animal noise\n"; }
    // make noise pure virtual member function
    // virtual void makeNoise() = 0;
    // roam virtual member function
    virtual void roam() { cout << "From Animal: I like to roam in the forest, especially near water and food." << endl; }
    // eat virtual member function
    virtual void eat() { cout << "From Animal: I hunt and eat the first thing I see." << endl; }
    // sleep virtual final member function
    virtual void sleep() final { cout << "From Animal: I need my beauty sleep, quiet down and don't disturb me.\n SSHHHH" << endl; }
    // print member function
    virtual void print() final
    {
        // cout << "From Animal: These are my private variables displayed from print function!" << endl;
        cout << "Picture: " << picture << endl;
        cout << "Food: " << food << endl;
        cout << "Hunger Level: " << hunger << endl;
        cout << "Boundaries: " << boundaries << endl;
    }
    // friend output stream functions
    friend ostream &operator<<(ostream &os, const Animal &animal)
    {
        os << "Picture: " << animal.picture << "\n";
        os << "Food: " << animal.food << "\n";
        os << "Hunger Level: " << animal.hunger << "\n";
        os << "Boundaries: " << animal.boundaries << "\n";
        return os;
    }
};

#endif