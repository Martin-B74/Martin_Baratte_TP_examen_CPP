//
// Created by Martin on 02/12/2025.
//

#include "Bird.h"

// Constructeurs

Bird::Bird():
Animal(), wingspan(0.0)
{
}

Bird::Bird(const string &_name, const string &_color, const string &_diet, const string &_habitat,
    const string &_sounds, bool _isPet, int _age, double _weight, double _height, double _wingspan):
Animal(_name, _color, _diet, _habitat, _sounds, _isPet, _age, _weight, _height), wingspan(_wingspan)
{
}

Bird::Bird(const Bird &autre):
Animal(autre), wingspan(autre.wingspan)
{
}

// Setter

void Bird::setWingspan(double _wingspan) {
    wingspan = _wingspan;
}

// Getter

double Bird::getWingspan() const {
    return wingspan;
}

// Fonction

void Bird::printInfo() const {
    cout << "Animal of type Bird:" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Diet : " << diet << endl;
    cout << "Habitat : " << habitat << endl;
    cout << "Age : " << age << "'s old" << endl;
    if (isPet)
        cout << "This animal is a pet" << endl;
    else
        cout << "This animal is not a pet" << endl;
    cout << "Weight : " << weight << "kg" << endl;
    cout << "Height : " << height << "cm" << endl;
    cout << "Wingspan : " << wingspan << "cm" << endl;
}
