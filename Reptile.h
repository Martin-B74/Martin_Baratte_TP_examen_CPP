//
// Created by Martin on 02/12/2025.
//

#ifndef REPTILE_H
#define REPTILE_H

#include "Animal.h"

class Reptile : public Animal {
private:
    string scalePattern; // Motif d'ecailles du reptile

public:
    // Constructeurs et Destructeur
    Reptile();
    Reptile(const string& _name, const string& _color, const string& _diet,
       const string& _habitat, const string& _sounds, const string& _scalePattern,
       bool _isPet, int _age, double _weight, double _height);
    Reptile(const Reptile& autre);
    ~Reptile() override = default;

    // Setter
    void setScalePattern(const string& _scalePattern);

    // Getter
    const string& getScalePattern() const;

    // Fonction
    void printInfo() const override;
};


#endif //REPTILE_H