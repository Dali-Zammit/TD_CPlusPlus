#include "campusnetwork.h"
#include <iostream>

CampusNetwork::CampusNetwork(): name("") {}
CampusNetwork::CampusNetwork(std::string _name): name(_name) {}  

std::string CampusNetwork::getName() const{
    return name;
}

std::string CampusNetwork::setName(std::string _name){
    name = _name;
    return name;
}

std::string CampusNetwork::listAccessPoints() const{
    std::string result = "Access Points in Campus Network " + name + ":\n";
    for (const auto& ap : accessPoints) {
        result += ap->printInfo() + "\n";
    }
    return result;
}

void CampusNetwork::addAccessPoint(AccessPoint* ap){

    if (accessPoints.size() < MAX_ACCESS_POINTS) {
        accessPoints.push_back(ap);
    }
    else {
        std::cout << "Cannot add more access points. Maximum limit reached." << std::endl;
    }
}

void CampusNetwork::searchAccessPointById(const std::string& apId) const{
    for (const auto& ap : accessPoints) {
        if (ap->getApId() == apId) {
            std::cout << "Access Point found:\n" << ap->printInfo() << std::endl;
            return;
        }
    }
    std::cout << "Access Point with ID " << apId << " not found." << std::endl;
}

    
void CampusNetwork::removeAccessPointById(const std::string& apId) {
    for (int i = 0; i < accessPoints.size(); i++) {
        if (accessPoints[i]->getApId() == apId) {
            delete accessPoints[i];
            accessPoints.erase(accessPoints.begin() + i);
            std::cout << "Supprimé." << std::endl;
            return;
        }
    }
    std::cout << "Introuvable." << std::endl;
}

double CampusNetwork::averageMaxThroughputByType() const{

}



