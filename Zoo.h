//
// Created by Martin on 02/12/2025.
//

#ifndef ZOO_H
#define ZOO_H

#include "Animal.h"

#include <vector>
using namespace std;

class Zoo {
private:
    string name;                // nom du Zoo
    static int MAX_CAPACITY;    // la capacite maximale du Zoo
    vector<Animal*> animals;    // les animaux dans le Zoo

public:
    // Constructeurs et Destructeur
    Zoo();
    Zoo(const string& _name);
    Zoo(const Zoo& autre);
    ~Zoo();

    // Setter
    void setName(const string& _name);

    // Getter
    const string& getName() const;

    // Fonctions
    void listAnimals() const;

    void addAnimal(Animal *animal);
    int searchAnimalByName(const string& _nameAnimal) const;
    void removeAnimalByName(const string& _nameAnimal);
    double averageAgeForType(const string& _typeAnimal) const;

    string predictTypeWithKNN(Animal* targetAnimal, int k, string typeInfo);

private:
    string getAnimalLabel(Animal* animal);
};


#endif //ZOO_H