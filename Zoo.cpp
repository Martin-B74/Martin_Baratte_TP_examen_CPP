//
// Created by Martin on 02/12/2025.
//

#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"
#include "Zoo.h"

#include "KNNDouble.h"
#include "KNNString.h"
#include <map>
#include <vector>
#include <string>
#include <iostream>

#include <algorithm>

int Zoo::MAX_CAPACITY = 50;

// Constructeurs

Zoo::Zoo():
name("Inconnu")
{
}

Zoo::Zoo(const string &_name):
name(_name)
{
}

Zoo::Zoo(const Zoo &autre):
name(autre.name), animals(autre.animals)
{
}

// Destructeur (sert à supprimer les objets manuellement car le destructeur par défaut ne détruit que les pointeurs)

Zoo::~Zoo() {
    for (Animal* bete : animals) {
        delete bete; // Appelle le destructeur de l'animal
    }
}

// Setter

void Zoo::setName(const string &_name) {
    name = _name;
}

// Getter

const string &Zoo::getName() const {
    return name;
}

// Fonctions

void Zoo::listAnimals() const {
    cout << "Informations sur les animaux du Zoo :" << endl << endl;
    if (not animals.empty()) {
        for (Animal* bete : animals) {
            bete->printInfo();
            cout << endl;
        }
    }
}

void Zoo::addAnimal(Animal* animal) {
    if (animals.size() >= MAX_CAPACITY) {
        cout << "Le Zoo est plein !" << endl;
        return;
    }

    // lower_bound(début, fin, valeur, comparateur)
    auto emplacement = lower_bound(animals.begin(), animals.end(), animal,
        // Comparaison alphabétique avec un lambda
        [](Animal* a, Animal* b) {
            return a->getName() < b->getName();
        }
    );

    animals.insert(emplacement, animal);
}

int Zoo::searchAnimalByName(const string &_nameAnimal) const {
    for (int i=0; i<animals.size(); ++i) {
        if (animals[i]->getName() == _nameAnimal)
            return i;
    }
    return -1;
}

void Zoo::removeAnimalByName(const string &_nameAnimal) {
    int index = searchAnimalByName(_nameAnimal);
    if (index != -1) {
        delete animals[index];
        animals.erase(animals.begin()+index);
    } else {
        cout << "L'animal à enlever n'existe pas !" << endl;
    }
}

double Zoo::averageAgeForType(const string &_typeAnimal) const {
    double somme_age = 0.0;
    int count = 0;

    for (Animal* bete : animals) {
        bool match = false;
        if (_typeAnimal == "Mammal" && dynamic_cast<Mammal*>(bete)) {
            match = true;
        } else if (_typeAnimal == "Bird" && dynamic_cast<Bird*>(bete)) {
            match = true;
        } else if (_typeAnimal == "Reptile" && dynamic_cast<Bird*>(bete)) {
            match = true;
        }

        if (match) {
            somme_age += bete->getAge();
            count++;
        }
    }
    if (count==0)
        return 0.0;
    return somme_age/count;
}

string Zoo::getAnimalLabel(Animal* animal) {
    if (dynamic_cast<Mammal*>(animal)) return "Mammal";
    if (dynamic_cast<Bird*>(animal)) return "Bird";
    if (dynamic_cast<Reptile*>(animal)) return "Reptile";
    return "Inconnu";
}

string Zoo::predictTypeWithKNN(Animal* targetAnimal, int k, string typeInfo) {

    vector<int> nearestIndices;

    if (typeInfo == "numerical") {
        vector<pair<double, double>> trainData;
        for (Animal* a : animals) {
            trainData.push_back({ a->getWeight(), a->getHeight() });
        }

        pair<double, double> target = { targetAnimal->getWeight(), targetAnimal->getHeight() };

        KNNDouble knnAlgo(k);
        nearestIndices = knnAlgo.findNearestNeighbours(trainData, target);

    } else if (typeInfo == "categorical") {
        vector<vector<string>> trainData;
        for (Animal* a : animals) {
            trainData.push_back({
                a->getColor(), a->getDiet(), a->getHabitat(), a->getSounds()
            });
        }

        vector<string> target = {
            targetAnimal->getColor(),
            targetAnimal->getDiet(),
            targetAnimal->getHabitat(),
            targetAnimal->getSounds()
        };

        KNNString knnAlgo(k);
        nearestIndices = knnAlgo.findNearestNeighbours(trainData, target);
    }

    map<string, int> votes;

    for (int index : nearestIndices) {
        Animal* voisin = animals[index];
        string typeVoisin = getAnimalLabel(voisin);
        votes[typeVoisin]++;
    }

    string bestType = "";
    int maxVotes = 0;

    cout << "--- Resultats du vote (" << typeInfo << ") ---" << endl;
    for (auto const& [type, count] : votes) {
        cout << type << " : " << count << " vote(s)" << endl;
        if (count > maxVotes) {
            maxVotes = count;
            bestType = type;
        }
    }

    return bestType;
}