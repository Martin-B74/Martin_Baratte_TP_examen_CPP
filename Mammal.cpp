//
// Created by Martin on 02/12/2025.
//

#include "Mammal.h"

// Constructeurs

Mammal::Mammal():
Animal(), furColor("Inconnue")
{
}

Mammal::Mammal(const string &_name, const string &_color, const string &_furColor, const string &_diet,
    const string &_habitat, const string &_sounds, bool _isPet, int _age, double _weight, double _height):
Animal(_name, _color, _diet, _habitat, _sounds, _isPet, _age, _weight, _height), furColor(_furColor)
{
}

Mammal::Mammal(const Mammal &autre):
Animal(autre), furColor(autre.furColor)
{
}

// Setter

void Mammal::setFurColor(const string &_furColor) {
    furColor = _furColor;
}

// Getter

const string &Mammal::getFurColor() const {
    return furColor;
}

// Fonction

void Mammal::printInfo() const {
    cout << "Animal of type Mammal:" << endl;
    cout << "Name : " << name << endl;
    cout << "Color : " << color << endl;
    cout << "Fur Color : " << furColor << endl;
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
