#include "highdensityaccesspoint.h"

HighDensityAccessPoint::HighDensityAccessPoint(): maxClients(0) {}
HighDensityAccessPoint::HighDensityAccessPoint(int _maxClients): maxClients(_maxClients){}

int HighDensityAccessPoint::getMaxClients() const{
    return maxClients;
}

int HighDensityAccessPoint::setMaxClients(int _maxClients){
    maxClients = _maxClients;
    return maxClients;
}

std::string HighDensityAccessPoint::getType() const{
    return "High Density";
}

std::string HighDensityAccessPoint::printInfo() const{
    std::string info = AccessPoint::printInfo();
    info += "Max Clients: " + std::to_string(maxClients) + "\n";
    return info;
}