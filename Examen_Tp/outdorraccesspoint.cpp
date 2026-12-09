#include "outdooraccesspoint.h"

OutdoorAccessPoint::OutdoorAccessPoint(): mastHeightM(0) {}
OutdoorAccessPoint::OutdoorAccessPoint(int _mastHeightM): mastHeightM(_mastHeightM){}

int OutdoorAccessPoint::getMastHeightM() const{
    return mastHeightM;
}

int OutdoorAccessPoint::setMastHeightM(int _mastHeightM){
    mastHeightM = _mastHeightM;
    return mastHeightM;
}

std::string OutdoorAccessPoint::getType() const{
    return "Outdoor";
}
std::string OutdoorAccessPoint::printInfo() const{
    std::string info = AccessPoint::printInfo();
    info += "Mast Height (m): " + std::to_string(mastHeightM) + "\n";
    return info;
}