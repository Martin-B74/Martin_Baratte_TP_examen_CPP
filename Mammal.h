//
// Created by Martin on 02/12/2025.
//

#ifndef MAMMAL_H
#define MAMMAL_H

#include "Animal.h"

class Mammal : public Animal {
private:
    string furColor; // couleur de la fourrure

public:
    // Constructeurs et Destructeur
    Mammal();
    Mammal(const string& _name, const string& _color, const string& _furColor,
       const string& _diet, const string& _habitat, const string& _sounds,
       bool _isPet, int _age, double _weight, double _height);
    Mammal(const Mammal& autre);
    ~Mammal() override = default;

    // Setter
    void setFurColor(const string& _furColor);

    // Getter
    const string& getFurColor() const;

    // Fonction
    void printInfo() const override;
};


#endif //MAMMAL_H