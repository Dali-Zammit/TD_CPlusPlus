#ifndef KNN_H
#define KNN_H
#include "accesspoint.h"
#include <vector>


class KNN{
    protected: 
        int k;

    public:
        KNN();
        KNN(int k);
        int getK() const;
        std::vector<int> findNearestNeighbours(
            std::vector<AccessPoint*>& trainData,
            AccessPoint* target
        );
        virtual double similarityMeasure(
            AccessPoint* a,
            AccessPoint* b
        ) = 0;

};
#endif