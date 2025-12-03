//
// Created by Martin on 03/12/2025.
//

#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H

#include "KNN.h"
#include <utility>
#include <cmath>

class KNNDouble : public KNN<pair<double, double>> {
public:
    // Constructeur
    KNNDouble(int k_val) : KNN<pair<double, double>>(k_val) {}

    // Override de la méthode virtuelle pure (distance euclidienne)
    double similarityMeasure(const pair<double, double>& a,
                             const pair<double, double>& b) override {

        double diffWeight = b.first - a.first;
        double diffHeight = b.second - a.second;

        return sqrt(pow(diffWeight, 2) + pow(diffHeight, 2));
    }
};

#endif //KNNDOUBLE_H