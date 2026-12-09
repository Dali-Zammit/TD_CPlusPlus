#include "accesspoint.h"
#include <sstream>

AccessPoint::AccessPoint(): 
    apId(""), model(""), building(""), installationYear(0),
      maxThroughputMbps(0.0), coverageRadiusM(0.0), isOffline(false)
{}

AccessPoint::AccessPoint(std::string _apId, std::string _model,
                         std::string _building, int _installationYear,
                         double _maxThroughputMbps, double _coverageRadiusM,
                         bool _isOffline)
    : apId(_apId), model(_model), building(_building),
      installationYear(_installationYear),
      maxThroughputMbps(_maxThroughputMbps),
      coverageRadiusM(_coverageRadiusM), isOffline(_isOffline)
{}

AccessPoint::AccessPoint(const AccessPoint& other)
    : apId(other.apId), model(other.model), building(other.building),
      installationYear(other.installationYear),
      maxThroughputMbps(other.maxThroughputMbps),
      coverageRadiusM(other.coverageRadiusM), isOffline(other.isOffline)
{}

std::string AccessPoint::getApId() const {
    return apId;
}

std::string AccessPoint::getModel() const {
    return model;
}

std::string AccessPoint::getBuilding() const {
    return building;
}

int AccessPoint::getInstallationYear() const {
    return installationYear;
}

double AccessPoint::getMaxThroughputMbps() const {
    return maxThroughputMbps;
}
double AccessPoint::getCoverageRadiusM() const {
    return coverageRadiusM;
}


std::string AccessPoint::setApId(std::string _apId) {
    apId = _apId;
    return apId;
}

std::string AccessPoint::setModel(std::string _model) {
    model = _model;
    return model;
}

std::string AccessPoint::setBuilding(std::string _building) {
    building = _building;
    return building;
}

int AccessPoint::setInstallationYear(int _installationYear) {
    installationYear = _installationYear;
    return installationYear;
}

double AccessPoint::setMaxThroughputMbps(double _maxThroughputMbps) {
    maxThroughputMbps = _maxThroughputMbps;
    return maxThroughputMbps;
}

double AccessPoint::setCoverageRadiusM(double _coverageRadiusM) {
    coverageRadiusM = _coverageRadiusM;
    return coverageRadiusM;
}

std::string AccessPoint::connect() const{
    if (isOffline) {
        return "Access Point " + apId + " is offline.";
    } else {
        return "Connecting to " + apId + "at " + std::to_string(maxThroughputMbps) + " Mbps.";
    }
}

std::string AccessPoint::getType() const {
    return "Access Point";
}


std::string AccessPoint::printInfo() const {
    std::ostringstream info;
    info << " " << getType() << ":" << std::endl;
    info << "Identifiant Unique: " << apId << std::endl;
    info << "Modèle du point d'accès : " << model << std::endl;
    info << "Batiment d'installation : " << building << std::endl;
    info << "Annee d'installation: " << installationYear << std::endl;
    info << "Débit maximal : " << maxThroughputMbps << " Mb/s" << std::endl;
    info << "Rayon de couverture : " << coverageRadiusM << " m" << std::endl;
    if (isOffline) {
        info << "Point d'accès hors service" << std::endl;
    } else {
        info << std::endl;
    }
    return info.str();
}
