#include "knn.h"

KNN::KNN(): k(0){}
KNN::KNN(int k): k(k){}
int KNN::getK() const{
    return k;
}

std::vector<int> KNN::findNearestNeighbours(std::vector<AccessPoint*>& trainData, AccessPoint* target){

}