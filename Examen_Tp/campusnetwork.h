#ifndef CAMPUSNETWORK_H
#define CAMPUSNETWORK_H
#include "accesspoint.h"
#include <vector>
using namespace std;    

class CampusNetwork : public AccessPoint{
    private:
    std::string name;
    static int MAX_ACCESS_POINTS;
    vector<AccessPoint*> accessPoints;

    public:
    CampusNetwork();
    CampusNetwork(std::string _name);   
    std::string getName() const;
    std::string setName(std::string _name); 
    std::string listAccessPoints() const;
    void addAccessPoint(AccessPoint* ap);
    void searchAccessPointById(const std::string& apId) const;
    void removeAccessPointById(const std::string& apId);
    double averageMaxThroughputByType() const;

};
#endif