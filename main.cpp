/*
Pseudocode
Animal.h/.cpp
1. This is a base class
2. Define private variables: string picture, string food, int hunger, string boundaries
3. Have a default, parametrized, and copy constructor (all of theses will be defined in animal.cpp)
4. Setters, getters, and other virtual member function will be all inline
	- setPicture, setFood, setHunger, and setBoundaries are all mutators that set the corresponding private variable
	- getPicture, getFood, getHunger, and getBoundaries are all accessors that return the corresponding private variable
	- makeNoise() is a virtual function that displays the sound each animal makes
	- eat() is a virtual function that displays the food each animal eats
	- sleep() is a final virtual function that displays if the animal is sleeping
	- roam() is a virtual function that displays animal activities
	- print() is a final virtual function that displays all the private variables
	- friend ostream function that displays the same information as the print member function
5. All statements displayed in each function is unique

Vet.h
1. Derived class from Animal
2. Has a default constructor that sets all the variables and displays unique statement
3. giveShot function that prints a statement and then makes a makeNoise function call

Canine.h/Feline.h
1. Derived class from Animal
2. Default constructor that sets all the variables and displays unique statement
3. Parametrized constructor that sets all the variables and displays unique statement
4. Copy constructor that sets all the variables and displays unique statement
5. Roam function displays a statement and call for the roam function in base class
6. MakeNoise function displays unique statement
7. Eat function displays a statement and call for the eat function in base class

Lion.h/Tiger.h/Dog.h/ Wolf.h
1. Derived class from Feline or Canine
2. Default constructor that sets all the variables and displays unique statement
3. Parametrized constructor that sets all the variables and displays unique statement
4. Copy constructor that sets all the variables and displays unique statement
5. MakeNoise function that displays a unique statement

Rhinos.h
1. Derived class from Animal
2. Default constructor that sets all the variables and displays unique statement
3. Parametrized constructor that sets all the variables and displays unique statement
4. Copy constructor that sets all the variables and displays unique statement
5. MakeNoise function that displays a unique statement
6. Eat function displays a statement and call for the eat function in base class

main.cpp
1. Define a rhino parametrized object and call all member functions
2. Define a rhino default object and call all member functions
3. Define a rhino object that uses the copy constructor
4. Define a Lion default object and call all member functions
5. Define a Wolf default object and call all member functions
6. Define an Animal array with 5 elements
7. Use that to call default and parametrized constructor of Dog, Wolf, Rhino, Tiger, and Lion classes (static binding)
8. Using a FOR loop display the array contents
9. Use that to dynamically call default and parametrized constructor of Dog, Wolf, Rhino, Tiger, and Lion classes (dynamic binding)
10. Using a FOR loop display the array contents
11. Define a vet object, and use to define Dog, Rhino, and feline objects and make function calls
*/

#include <iostream>
#include "Rhinos.h"
#include "Lion.h"
#include "Tiger.h"
#include "Wolf.h"
#include "Dog.h"
#include "Vet.h"
using namespace std;

int main()
{
	// Instantiate a Rhino object with parameters
	Rhinos r1("Rhino", "Grass", 2, "Jungle");
	cout << r1;
	cout << endl
		 << endl;
	r1.makeNoise();
	r1.eat();
	r1.roam();
	r1.sleep();
	cout << "The food I eat is " << r1.getFood() << endl
		 << endl;

	// Instantiate a Rhino object with no parameters
	cout << "\nRhinos with no parameters \n";
	Rhinos r2;
	cout << r2;
	r2.makeNoise();
	r2.eat();
	r2.roam();
	r2.sleep();
	cout << "The food I eat is " << r2.getFood() << endl
		 << endl;

	// Instantiate a Rhino object by copying another Rhino object
	cout << "\nNew Rhino: \n";
	Rhinos r3(r2);
	cout << r3;
	cout << endl;

	// Instantiate a Lion object with no parameters
	cout << "\nLION \n";
	Lion l;
	cout << l;
	cout << endl
		 << endl;
	l.makeNoise();
	l.eat();
	l.roam();
	l.sleep();
	cout << endl
		 << endl;

	// Instantiate a Wolf object with parameters
	cout << "\nWOLF \n";
	Wolf w("Wolfe", "Meat", 10, "Fields");
	cout << w;
	cout << endl
		 << endl;
	w.makeNoise();
	w.eat();
	w.roam();
	w.sleep();
	cout << endl
		 << endl;

	w.setFood("Rabbit");
	cout << "\nCopying another WOLF object\n";
	Wolf w2 = w;
	cout << w2;

	// Static Binding
	//  For this  make
	// virtual void makeNoise() = 0; to below in Animal class to check the output:
	// virtual void makeNoise(){}

	Animal animal[5];
	cout << "\nDOG:" << endl;
	animal[0] = Dog("Tommy", "YogurtRice", 12, "Home");
	cout << " \nWOLF:" << endl;
	animal[1] = Wolf();
	cout << "\nRHINOS:" << endl;
	animal[2] = Rhinos();
	cout << "\nTIGER:" << endl;
	animal[3] = Tiger();
	cout << "\nLION:" << endl;
	animal[4] = Lion();
	cout << endl;

	cout << ("\nEating, roaming and noise Habits:\n");
	cout << "----------------------------------\n";
	for (int i = 0; i < 5; i++)
	{
		cout << animal[i];
		animal[i].makeNoise();
		animal[i].eat();
		animal[i].roam();
		animal[i].sleep();
		cout << endl;
	}

	// Dynamic Binding
	Animal *animal1[5];
	cout << "Dog: \n";
	animal1[0] = new Dog("Tommy", "YogurtRice", 12, "Home");
	cout << endl;
	cout << "Wolf: \n";
	animal1[1] = new Wolf();
	cout << endl;
	cout << "Rhinos: \n";
	animal1[2] = new Rhinos();
	cout << endl;
	cout << "Tiger: \n";
	animal1[3] = new Tiger("Tigger", "you", 15, "Sambal Forest");
	cout << endl;
	cout << "Lion: \n";
	animal1[4] = new Lion();
	cout << endl;

	cout << ("\nEating, roaming and noise Habbits:\n");
	cout << "----------------------------------\n";
	for (int i = 0; i < 5; i++)
	{
		animal1[i]->print();
		cout << endl;
		animal1[i]->makeNoise();
		animal1[i]->eat();
		animal1[i]->roam();
		animal1[i]->sleep();
		cout << endl
			 << endl;
	}

	// Testing Vet class
	Vet v;
	cout << "\nDOG:" << endl;
	Dog d;
	cout << "\nVet:" << endl;
	v.giveShot(d);
	cout << "\nRhinos:" << endl;
	Rhinos r;
	cout << "\nVet:" << endl;
	v.giveShot(r);
	cout << "\nFeline:" << endl;
	Feline f;
	cout << "\nVet:" << endl;
	v.giveShot(f);
	cout << endl;

	return 0;
}

/*
Program Output
Welcome to the Animal Kingdom with all your parameters set!!
From Rhino: Parameterized constructor called!
Picture: Rhino
Food: Grass
Hunger Level: 2
Boundaries: Jungle


From Rhino: I make a SCARY trumpeting noise.
From Rhino: I am a herbivore, so you humans are safe!!
From Animal: I hunt and eat the first thing I see.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH
The food I eat is Grass


Rhinos with no parameters
Welcome to the Animal Kingdom!!
From Rhino: I am a very nice animal! People like to watch me eat watermelon in zoos.
Picture: Rhino
Food: Plants
Hunger Level: 8
Boundaries: Savanna
From Rhino: I make a SCARY trumpeting noise.
From Rhino: I am a herbivore, so you humans are safe!!
From Animal: I hunt and eat the first thing I see.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH
The food I eat is Plants


New Rhino:
All copying is completed.
From Rhino: Copy constructor called!
Picture: Rhino
Food: Plants
Hunger Level: 8
Boundaries: Savanna


LION
Welcome to the Animal Kingdom!!
I am classified as a feline!
From Lion: I am the king of the jungle!!
Picture: Lion
Food: human
Hunger Level: 1
Boundaries: Jungle


From Lion: I can roar REALLY loud!!
From Feline: My diet is enriched with protein from small mammals. So you are safe... for now!!
From Animal: I hunt and eat the first thing I see.
From Feline: We tend to roam about the forest alone, avoiding our own kind.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH



WOLF
Welcome to the Animal Kingdom with all your parameters set!!
From Canine: Parameterized constructor called!
From Wolf: Parameterized constructor called!
Picture: Wolf
Food: Meat
Hunger Level: 10
Boundaries: Fields


Wolves howl, cry and yell!!
From Canine: My diet is enriched with proteins and that means YOU! Better watch out, hehehe!!
From Animal: I hunt and eat the first thing I see.
From Canine: We tend to roam around the jungle in packs.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH



Copying another WOLF object
All copying is completed.
From Canine: Copy constructor called!
From Wolf: Copy constructor called!
Picture: Wolf
Food: Rabbit
Hunger Level: 10
Boundaries: Fields

DOG:
Welcome to the Animal Kingdom with all your parameters set!!
From Canine: Parameterized constructor called!
From Dog: Parameterized constructor called!

WOLF:
Welcome to the Animal Kingdom!!
I am classified as a canine!
Wolf: Why don't take me as your pet? Why is dog so special?

RHINOS:
Welcome to the Animal Kingdom!!
From Rhino: I am a very nice animal! People like to watch me eat watermelon in zoos.

TIGER:
Welcome to the Animal Kingdom!!
I am classified as a feline!
From Tiger: I am a really big cat!!

LION:
Welcome to the Animal Kingdom!!
I am classified as a feline!
From Lion: I am the king of the jungle!!


Eating, roaming and noise Habits:
----------------------------------
0x157605c40From Dog: I can bark really well!
From Canine: My diet is enriched with proteins and that means YOU! Better watch out, hehehe!!
From Animal: I hunt and eat the first thing I see.
From Canine: We tend to roam around the jungle in packs.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH

0x157605ca0Wolves howl, cry and yell!!
From Canine: My diet is enriched with proteins and that means YOU! Better watch out, hehehe!!
From Animal: I hunt and eat the first thing I see.
From Canine: We tend to roam around the jungle in packs.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH

0x157605d00From Rhino: I make a SCARY trumpeting noise.
From Rhino: I am a herbivore, so you humans are safe!!
From Animal: I hunt and eat the first thing I see.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH

0x157606030From Tiger: I can growl REALLY loud!!
From Feline: My diet is enriched with protein from small mammals. So you are safe... for now!!
From Animal: I hunt and eat the first thing I see.
From Feline: We tend to roam about the forest alone, avoiding our own kind.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH

0x157606090From Lion: I can roar REALLY loud!!
From Feline: My diet is enriched with protein from small mammals. So you are safe... for now!!
From Animal: I hunt and eat the first thing I see.
From Feline: We tend to roam about the forest alone, avoiding our own kind.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH

Dog:
Welcome to the Animal Kingdom with all your parameters set!!
From Canine: Parameterized constructor called!
From Dog: Parameterized constructor called!

Wolf:
Welcome to the Animal Kingdom!!
I am classified as a canine!
Wolf: Why don't take me as your pet? Why is dog so special?

Rhinos:
Welcome to the Animal Kingdom!!
From Rhino: I am a very nice animal! People like to watch me eat watermelon in zoos.

Tiger:
Welcome to the Animal Kingdom with all your parameters set!!
From Feline: Parameterized constructor called!
From Tiger: Parameterized constructor called!

Lion:
Welcome to the Animal Kingdom!!
I am classified as a feline!
From Lion: I am the king of the jungle!!


Eating, roaming and noise Habbits:
----------------------------------
Picture: Dog
Food: YogurtRice
Hunger Level: 12
Boundaries: Home

From Dog: I can bark really well!
From Canine: My diet is enriched with proteins and that means YOU! Better watch out, hehehe!!
From Animal: I hunt and eat the first thing I see.
From Canine: We tend to roam around the jungle in packs.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH


Picture: Wolf
Food: human
Hunger Level: 1
Boundaries: Jungle

Wolves howl, cry and yell!!
From Canine: My diet is enriched with proteins and that means YOU! Better watch out, hehehe!!
From Animal: I hunt and eat the first thing I see.
From Canine: We tend to roam around the jungle in packs.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH


Picture: Rhino
Food: Plants
Hunger Level: 8
Boundaries: Savanna

From Rhino: I make a SCARY trumpeting noise.
From Rhino: I am a herbivore, so you humans are safe!!
From Animal: I hunt and eat the first thing I see.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH


Picture: Tiger
Food: you
Hunger Level: 15
Boundaries: Sambal Forest

From Tiger: I can growl REALLY loud!!
From Feline: My diet is enriched with protein from small mammals. So you are safe... for now!!
From Animal: I hunt and eat the first thing I see.
From Feline: We tend to roam about the forest alone, avoiding our own kind.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH


Picture: Lion
Food: human
Hunger Level: 1
Boundaries: Jungle

From Lion: I can roar REALLY loud!!
From Feline: My diet is enriched with protein from small mammals. So you are safe... for now!!
From Animal: I hunt and eat the first thing I see.
From Feline: We tend to roam about the forest alone, avoiding our own kind.
From Animal: I like to roam in the forest, especially near water and food.
From Animal: I need my beauty sleep, quiet down and don't disturb me.
 SSHHHH


Hey I am the Vet for treating your animals!!
DOG:
Welcome to the Animal Kingdom!!
I am classified as a canine!
Dog: Please take me as your pet
I have heard humans treats us better than their own types!!

Vet:
I am going to give a shot.
Please bear with me baby.
From Dog: I can bark really well!

Rhinos:
Welcome to the Animal Kingdom!!
From Rhino: I am a very nice animal! People like to watch me eat watermelon in zoos.

Vet:
I am going to give a shot.
Please bear with me baby.
From Rhino: I make a SCARY trumpeting noise.

Feline:
Welcome to the Animal Kingdom!!
I am classified as a feline!

Vet:
I am going to give a shot.
Please bear with me baby.
From Feline: I make purring or chattering noises.
*/