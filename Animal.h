//
// Created by Martin on 02/12/2025.
//

#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string name;    // nom de l'animal
    string color;   // couleur de l'animal
    string diet;    // regime alimentaire de l'animal
    string habitat; // habitat de l'animal
    string sounds;  // son de l'animal
    bool isPet;     // si l'animal est considere comme animal de companie
    int age;        // son age
    double weight;  // son poids
    double height;  // sa taille

public:
    // Constructeurs et Destructeur
    Animal();
    Animal(const string& _name, const string& _color, const string& _diet,
       const string& _habitat, const string& _sounds,
       bool _isPet, int _age, double _weight, double _height);
    Animal(const Animal& autre);
    virtual ~Animal() = default;

    // Setters
    void setName(const string& _name);
    void setColor(const string& _color);
    void setDiet(const string& _diet);
    void setHabitat(const string& _habitat);
    void setSounds(const string& _sounds);
    void setIsPet(bool _isPet);
    void setAge(int _age);
    void setWeight(double _weight);
    void setHeight(double _height);

    // Getters
    const string& getName() const;
    const string& getColor() const;
    const string& getDiet() const;
    const string& getHabitat() const;
    const string& getSounds() const;
    bool getIsPet() const;
    int getAge() const;
    double getWeight() const;
    double getHeight() const;

    // Fonctions
    void make_sound() const;
    virtual void printInfo() const;
};

#endif //ANIMAL_H