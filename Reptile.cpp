//
// Created by Martin on 02/12/2025.
//

#include "Reptile.h"

// Constructeurs

Reptile::Reptile():
Animal(), scalePattern("Inconnu")
{
}

Reptile::Reptile(const string &_name, const string &_color, const string &_diet, const string &_habitat,
    const string &_sounds, const string &_scalePattern, bool _isPet, int _age, double _weight, double _height):
Animal(_name, _color, _diet, _habitat, _sounds, _isPet, _age, _weight, _height), scalePattern(_scalePattern)
{
}

Reptile::Reptile(const Reptile &autre):
Animal(autre), scalePattern(autre.scalePattern)
{
}

// Setter

void Reptile::setScalePattern(const string &_scalePattern) {
    scalePattern = _scalePattern;
}

// Getter

const string &Reptile::getScalePattern() const {
    return scalePattern;
}


// Fonction

void Reptile::printInfo() const {
    cout << "Animal of type Reptile:" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Scale Pattern : " << scalePattern << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    if (isPet)
        cout << "This animal is a pet" << endl;
    else
        cout << "This animal is not a pet" << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
}
