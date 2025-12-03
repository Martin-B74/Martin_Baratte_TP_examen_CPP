#include "Animal.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"
#include "Zoo.h"

#include <iostream>
using namespace std;

int main() {

    // Création du zoo
    Zoo zoo;

    // 10 mammifères
    zoo.addAnimal(new Mammal("Lion", "Fauve", "Dore", "Carnivore", "Savane", "Rugissement", false, 8, 190.0, 1.2));
    zoo.addAnimal(new Mammal("Elephant", "Gris", "Gris rugueux", "Herbivore", "Savane", "Barrissement", false, 25, 5000.0, 3.5));
    zoo.addAnimal(new Mammal("Tigre", "Raye","Orange et Noir", "Carnivore", "Jungle", "Feulement", false, 6, 220.0, 1.0));
    zoo.addAnimal(new Mammal("Chien", "Noir", "Noir brillant", "Omnivore", "Maison", "Aboiement", true, 4, 30.0, 0.6));
    zoo.addAnimal(new Mammal("Chat", "Blanc", "Blanc soyeux", "Carnivore", "Maison", "Miaou", true, 3, 4.5, 0.25));
    zoo.addAnimal(new Mammal("Ours", "Brun","Brun epais", "Omnivore", "Foret", "Grondement", false, 12, 300.0, 2.0));
    zoo.addAnimal(new Mammal("Girafe", "Tachete","Jaune tachete", "Herbivore", "Savane", "Silence", false, 10, 1200.0, 5.5));
    zoo.addAnimal(new Mammal("Loup", "Gris","Gris cendre", "Carnivore", "Foret", "Hurlement", false, 5, 45.0, 0.8));
    zoo.addAnimal(new Mammal("Kangourou", "Roux", "Roux court", "Herbivore", "Australie", "Toux", false, 7, 85.0, 1.6));
    zoo.addAnimal(new Mammal("Zebre", "Raye", "Noir et Blanc", "Herbivore", "Savane", "Hennissement", false, 9, 350.0, 1.4));

    // 10 oiseaux
    zoo.addAnimal(new Bird("Aigle", "Brun", "Carnivore", "Montagne", "Cri", false, 5, 5.0, 0.9, 2.3));
    zoo.addAnimal(new Bird("Perroquet", "Vert", "Herbivore", "Foret", "Parole", true, 20, 1.2, 0.4, 0.8));
    zoo.addAnimal(new Bird("Moineau", "Brun", "Omnivore", "Ville", "CuiCui", false, 1, 0.03, 0.1, 0.2));
    zoo.addAnimal(new Bird("Autruche", "Noir", "Omnivore", "Savane", "Grogne", false, 15, 120.0, 2.5, 2.0)); // Ne vole pas mais a une envergure
    zoo.addAnimal(new Bird("Pingouin", "NoirBlanc", "Piscivore", "Glace", "Cri", false, 6, 30.0, 1.1, 0.7));
    zoo.addAnimal(new Bird("Hibou", "Brun", "Carnivore", "Foret", "Houhou", false, 4, 1.5, 0.5, 1.4));
    zoo.addAnimal(new Bird("Canard", "Vert", "Omnivore", "Lac", "CoinCoin", false, 2, 1.8, 0.3, 0.9));
    zoo.addAnimal(new Bird("Cygne", "Blanc", "Herbivore", "Lac", "Sifflement", false, 5, 10.0, 1.0, 2.4)); // Grande envergure
    zoo.addAnimal(new Bird("Flamant", "Rose", "Omnivore", "Eau", "Cri", false, 8, 3.0, 1.3, 1.5));
    zoo.addAnimal(new Bird("Pigeon", "Gris", "Omnivore", "Ville", "Roucoule", false, 2, 0.4, 0.2, 0.65));

    // 10 reptiles
    zoo.addAnimal(new Reptile("Cobra", "Noir", "Carnivore", "Jungle", "Sifflement", "Lisse", false, 5, 6.0, 0.1));
    zoo.addAnimal(new Reptile("Tortue", "Vert", "Herbivore", "Maison", "Souffle", "Carapace dure", true, 50, 2.0, 0.2));
    zoo.addAnimal(new Reptile("Crocodile", "Vert", "Carnivore", "Riviere", "Grondement", "Rugueux", false, 30, 400.0, 0.6));
    zoo.addAnimal(new Reptile("Iguane", "Vert", "Herbivore", "Foret", "Silence", "Epineux", true, 4, 5.0, 0.3));
    zoo.addAnimal(new Reptile("Python", "Tachete", "Carnivore", "Jungle", "Sifflement", "Reticule", false, 8, 50.0, 0.2));
    zoo.addAnimal(new Reptile("Gecko", "Jaune", "Insectivore", "Maison", "Click", "Granuleux", true, 2, 0.1, 0.05));
    zoo.addAnimal(new Reptile("Cameleon", "Multicolore", "Insectivore", "Arbre", "Silence", "Changeant", true, 3, 0.2, 0.1));
    zoo.addAnimal(new Reptile("Varan", "Gris", "Carnivore", "Desert", "Sifflement", "Perle", false, 7, 70.0, 0.5));
    zoo.addAnimal(new Reptile("Boa", "Marron", "Carnivore", "Foret", "Sifflement", "Losange", false, 6, 15.0, 0.15));
    zoo.addAnimal(new Reptile("Vipere", "Gris", "Carnivore", "Pierres", "Sifflement", "Zigzag", false, 3, 0.5, 0.05));

    // Test Fonctions Zoo

    zoo.listAnimals();zoo.listAnimals();
    zoo.addAnimal(new Mammal("Vache", "Blanc et Noir", "Tachete court", "Herbivore", "Ferme", "Meuglement", false, 5, 720.0, 1.5));
    cout << "Vache ajoutée" << endl;
    cout << "indice vache :" << zoo.searchAnimalByName("Vache") << endl;
    zoo.removeAnimalByName("Vache");
    cout << "Vache retirée" << endl;
    cout << "indice vache :" << zoo.searchAnimalByName("Vache") << endl;
    cout << "Age moyen des mammifères du zoo : " << zoo.averageAgeForType("Mammal") << endl;
    cout << "Age moyen des oiseaux du zoo : " << zoo.averageAgeForType("Bird") << endl;
    cout << "Age moyen des reptiles du zoo : " << zoo.averageAgeForType("Reptile") << endl;

    // Test KNN

    Animal* testMammal = new Mammal("Vache", "Blanc et Noir", "Tachete court", "Herbivore", "Ferme", "Meuglement", false, 5, 720.0, 1.5);
    Animal* testBird = new Bird("Hirondelle", "Bleu et Blanc", "Insectivore", "Air", "CuiCui", false, 2, 0.02, 0.15, 0.32);
    Animal* testReptile = new Reptile("Lezard", "Marron", "Insectivore", "Pierres", "Silence", "Petites ecailles", false, 3, 0.05, 0.03);

    int k = 8;

    cout << endl << "Vache :" << endl << endl;
    string pred1 = zoo.predictTypeWithKNN(testMammal, k, "numerical");
    cout << "Prediction Physique : " << pred1 << endl;

    string pred2 = zoo.predictTypeWithKNN(testMammal, k, "categorical");
    cout << "Prediction Caracteristique : " << pred2 << endl;



    cout << endl << "Hirondelle :" << endl << endl;
    string pred3 = zoo.predictTypeWithKNN(testBird, k, "numerical");
    cout << "Prediction Physique : " << pred3 << endl;

    string pred4 = zoo.predictTypeWithKNN(testBird, k, "categorical");
    cout << "Prediction Caracteristique : " << pred4 << endl;



    cout << endl << "Lezard :" << endl << endl;
    string pred5 = zoo.predictTypeWithKNN(testReptile, k, "numerical");
    cout << "Prediction Physique : " << pred5 << endl;

    string pred6 = zoo.predictTypeWithKNN(testReptile, k, "categorical");
    cout << "Prediction Caracteristique : " << pred6 << endl;

    delete testMammal;
    delete testBird;
    delete testReptile;
    return 0;
}