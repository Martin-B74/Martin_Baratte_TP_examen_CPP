//
// Created by Martin on 02/12/2025.
//

#ifndef BIRD_H
#define BIRD_H

#include "Animal.h"

class Bird : public Animal{
private:
    double wingspan; // envergure

public:
    // Constructeurs et Destructeur
    Bird();
    Bird(const string& _name, const string& _color, const string& _diet,
       const string& _habitat, const string& _sounds,
       bool _isPet, int _age, double _weight, double _height, double _wingspan);
    Bird(const Bird& autre);
    ~Bird() override = default;

    // Setter
    void setWingspan(double _wingspan);

    // Getter
    double getWingspan() const;

    // Fonction
    void printInfo() const override;
};


#endif //BIRD_H