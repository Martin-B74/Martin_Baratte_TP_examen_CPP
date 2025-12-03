//
// Created by Martin on 02/12/2025.
//

#include "Animal.h"

// Constructeurs

Animal::Animal():
name("Inconnu"), color("Inconnue"), diet("Inconnu"), habitat("Inconnu"), sounds("Silence"),
isPet(false), age(0), weight(0.0), height(0.0)
{
}

Animal::Animal(const string &_name, const string &_color, const string &_diet, const string &_habitat,
    const string &_sounds, bool _isPet, int _age, double _weight, double _height):
name(_name), color(_color), diet(_diet), habitat(_habitat), sounds(_sounds),
isPet(_isPet), age(_age), weight(_weight), height(_height)
{
}

Animal::Animal(const Animal &autre):
name(autre.name), color(autre.color), diet(autre.diet), habitat(autre.habitat), sounds(autre.sounds),
isPet(autre.isPet), age(autre.age), weight(autre.weight), height(autre.height)
{
}

// setters

void Animal::setName(const string &_name) {
    name = _name;
}

void Animal::setColor(const string &_color) {
    color = _color;
}

void Animal::setDiet(const string &_diet) {
    diet = _diet;
}

void Animal::setHabitat(const string &_habitat) {
    habitat = _habitat;
}

void Animal::setSounds(const string &_sounds) {
    sounds = _sounds;
}

void Animal::setIsPet(bool _isPet) {
    isPet = _isPet;
}

void Animal::setAge(int _age) {
    age = _age;
}

void Animal::setWeight(double _weight) {
    weight = _weight;
}

void Animal::setHeight(double _height) {
    height = _height;
}


// getters

const string& Animal::getName() const{
    return name;
}

const string& Animal::getColor() const{
    return color;
}

const string& Animal::getDiet() const{
    return diet;
}

const string& Animal::getHabitat() const{
    return habitat;
}

const string& Animal::getSounds() const{
    return sounds;
}

bool Animal::getIsPet() const{
    return isPet;
}

int Animal::getAge() const{
    return age;
}

double Animal::getWeight() const{
    return weight;
}

double Animal::getHeight() const{
    return height;
}

// Fonctions

void Animal::make_sound() const{
    cout << sounds;
}

void Animal::printInfo() const {
    cout << "Animal of unknown type:" << endl;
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
}
