#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H
#include "knn.h"

class KNNDouble : public KNN{
    public:
        KNNDouble();
        KNNDouble(int k);
        double similarityMeasure(
            AccessPoint* a,
            AccessPoint* b
        ) override;
};
#endif