//
// Created by Martin on 03/12/2025.
//

#ifndef KNN_H
#define KNN_H

#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

template <typename T>
class KNN {
private:
    int k;

public:
    // Constructeurs et destructeur
    KNN() : k(1) {}
    KNN(int k_val) : k(k_val) {}
    virtual ~KNN() = default;

    // Getter
    int getK() const {
        return k;
    }

    // Algorithme KNN
    vector<int> findNearestNeighbours(const vector<T>& trainData, const T& target) {

        vector<pair<int, double>> distances;

        for (int i = 0; i < trainData.size(); ++i) {
            double dist = similarityMeasure(trainData[i], target);
            distances.push_back({i, dist});
        }

        sort(distances.begin(), distances.end(),
             [](const pair<int, double>& a, const pair<int, double>& b) {
                 return a.second < b.second;
             }
        );

        vector<int> result;

        for (int i = 0; i < k; ++i) {
            result.push_back(distances[i].first);
        }

        return result;
    }

    // Fonction virtuelle pure
    virtual double similarityMeasure(const T& a, const T& b) = 0;
};

#endif //KNN_H