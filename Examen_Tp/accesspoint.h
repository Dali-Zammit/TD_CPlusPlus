#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H
#include <string>

class AccessPoint{
    private:
    std::string apId;
    std::string model;
    std::string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline;

    public:
    AccessPoint();
    AccessPoint(std::string _apId, std::string _model, std::string _building, int _installationYear, 
        double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline);

    AccessPoint(const AccessPoint& other);
    virtual ~AccessPoint() = default;
    std::string connect() const;
    virtual std::string getType() const;
    virtual std::string printInfo() const;

    //Les getters     
    std::string getApId() const;
    std::string getModel() const;
    std::string getBuilding() const;
    int getInstallationYear() const;
    double getMaxThroughputMbps() const;
    double getCoverageRadiusM() const;
    bool getIsOffline() const;
    
    //Les setters
    std::string setApId(std::string _apId);
    std::string setModel(std::string _model); 
    std::string setBuilding(std::string _building);
    int setInstallationYear(int _installationYear);
    double setMaxThroughputMbps(double _maxThroughputMbps);
    double setCoverageRadiusM(double _coverageRadiusM);
    bool setIsOffline(bool _isOffline);

};
#endif