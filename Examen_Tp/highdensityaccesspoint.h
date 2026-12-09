#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H
#include "accesspoint.h"

class HighDensityAccessPoint: public AccessPoint{
    private:
    int maxClients;

    public:
    HighDensityAccessPoint();
    HighDensityAccessPoint(int _maxClients);
    virtual ~HighDensityAccessPoint() = default;
    int getMaxClients() const;
    int setMaxClients(int _maxClients);
    std::string getType();
    std::string getType() const override;
    std::string printInfo() const override;
};

#endif 